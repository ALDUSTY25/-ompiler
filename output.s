  .option pic0
  .text
  .globl classify
classify:
  addi $sp, $sp, -8
  sw $ra, 4($sp)
  sw $fp, 0($sp)
  move $fp, $sp
  addi $sp, $sp, -512
  sw $a0, -4($fp)
  li $t0, 0
  li $t1, 1
  sub $t7, $t0, $t1
  sw $t7, -8($fp)
  lw $t7, -4($fp)
  li $t0, 1
  beq $t7, $t0, L2
  li $t0, 2
  beq $t7, $t0, L3
  li $t0, 3
  beq $t7, $t0, L4
  j L5
L2:
  li $t7, 100
  sw $t7, -8($fp)
  j L1
L3:
  li $t7, 200
  sw $t7, -8($fp)
  j L1
L4:
  li $t7, 300
  sw $t7, -8($fp)
  j L1
L5:
  li $t7, 0
  sw $t7, -8($fp)
  j L1
L1:
  lw $v0, -8($fp)
  j L0
L0:
  move $sp, $fp
  lw $fp, 0($sp)
  lw $ra, 4($sp)
  addi $sp, $sp, 8
  jr $ra
  .globl student_main
student_main:
  addi $sp, $sp, -8
  sw $ra, 4($sp)
  sw $fp, 0($sp)
  move $fp, $sp
  addi $sp, $sp, -512
  li $a0, 2
  jal classify
  j L6
L6:
  move $sp, $fp
  lw $fp, 0($sp)
  lw $ra, 4($sp)
  addi $sp, $sp, 8
  jr $ra
