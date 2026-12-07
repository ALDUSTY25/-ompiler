  .text
  .globl fact
fact:
  addi $sp, $sp, -8
  sw $ra, 4($sp)
  sw $fp, 0($sp)
  move $fp, $sp
  addi $sp, $sp, -512
  sw $a0, -4($fp)
  li $t7, 1
  sw $t7, -8($fp)
L1:
  lw $t0, -4($fp)
  li $t1, 1
  slt $t7, $t1, $t0
  beq $t7, $zero, L3
  lw $t0, -8($fp)
  lw $t1, -4($fp)
  mul $t7, $t0, $t1
  sw $t7, -8($fp)
  lw $t0, -4($fp)
  li $t1, 1
  sub $t7, $t0, $t1
  sw $t7, -4($fp)
L2:
  j L1
L3:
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
  li $a0, 5
  jal fact
  j L4
L4:
  move $sp, $fp
  lw $fp, 0($sp)
  lw $ra, 4($sp)
  addi $sp, $sp, 8
  jr $ra
