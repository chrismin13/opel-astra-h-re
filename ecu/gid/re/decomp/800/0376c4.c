// FUN_ram_000376c4 @ ram:000376c4  (194 bytes)

int FUN_ram_000376c4(int param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (uint)(*param_2 >> 2) * 0x1e28500 + ((uint)*param_2 - (uint)(*param_2 >> 2)) * 0x1e13380;
  for (uVar1 = 0; (int)uVar1 < (int)(param_2[1] - 1); uVar1 = uVar1 + 1 & 0xffff) {
    iVar2 = iVar2 + (&DAT_ram_000c5dbc)[uVar1];
  }
  if ((2 < param_2[1]) && ((*param_2 & 3) == 0)) {
    iVar2 = iVar2 + 0x15180;
  }
  return (iVar2 + (param_2[2] - 1) * 0x15180 + (uint)param_2[3] * 0xe10 + (uint)param_2[4] * 0x3c +
         (uint)param_2[5]) - *(int *)(param_1 + 0xe0);
}


/* ---- disassembly ----
ram:000376c4  ld.bu 0x0[r7],r16
ram:000376c8  mov r16,r17
ram:000376ca  shr 0x2,r17
ram:000376cc  mov r17,r15
ram:000376ce  mov r15,r14
ram:000376d0  mov 0x1e28500,r12
ram:000376d6  mov r12,r13
ram:000376d8  mulu r14,r13,r0
ram:000376dc  mov r13,r9
ram:000376de  ld.bu 0x0[r7],r11
ram:000376e2  ld.bu 0x0[r7],r17
ram:000376e6  mov r17,r10
ram:000376e8  shr 0x2,r10
ram:000376ea  mov r10,r16
ram:000376ec  mov r11,r15
ram:000376ee  sub r16,r15
ram:000376f0  mov 0x1e13380,r12
ram:000376f6  mov r12,r13
ram:000376f8  mulu r15,r13,r0
ram:000376fc  mov r13,r14
ram:000376fe  add r14,r9
ram:00037700  mov 0x0,r8
ram:00037702  br 0x0003771e
ram:00037704  LAB_ram_00037704: mov r8,r10
ram:00037706  shl 0x2,r10
ram:00037708  mov r10,r11
ram:0003770a  mov 0xc5dbc,r16
ram:00037710  mov r11,r17
ram:00037712  add r16,r17
ram:00037714  ld.w 0x0[r17],r15
ram:00037718  add r15,r9
ram:0003771a  add 0x1,r8
ram:0003771c  zxh r8
ram:0003771e  LAB_ram_0003771e: mov r8,r14
ram:00037720  ld.bu 0x1[r7],r13
ram:00037724  addi -0x1,r13,r12
ram:00037728  cmp r12,r14
ram:0003772a  blt 0x00037704
ram:0003772c  ld.bu 0x1[r7],r11
ram:00037730  cmp 0x2,r11
ram:00037732  bnh 0x00037748
ram:00037734  ld.bu 0x0[r7],r10
ram:00037738  andi 0x3,r10,r17
ram:0003773c  cmp r0,r17
ram:0003773e  bne 0x00037748
ram:00037740  mov 0x15180,r16
ram:00037746  add r16,r9
ram:00037748  LAB_ram_00037748: ld.bu 0x2[r7],r15
ram:0003774c  addi -0x1,r15,r14
ram:00037750  mov 0x15180,r11
ram:00037756  mov r11,r12
ram:00037758  mulu r14,r12,r0
ram:0003775c  mov r12,r13
ram:0003775e  add r13,r9
ram:00037760  ld.bu 0x3[r7],r17
ram:00037764  mulhi 0xe10,r17,r10
ram:00037768  add r10,r9
ram:0003776a  ld.bu 0x4[r7],r15
ram:0003776e  mulhi 0x3c,r15,r16
ram:00037772  add r16,r9
ram:00037774  ld.bu 0x5[r7],r14
ram:00037778  add r14,r9
ram:0003777a  ld.w 0xe0[r6],r13
ram:0003777e  mov r9,r11
ram:00037780  sub r13,r11
ram:00037782  mov r11,r10
ram:00037784  jmp [lp]
*/
