// FUN_ram_0003813e @ ram:0003813e  (216 bytes)

undefined4 FUN_ram_0003813e(ushort *param_1,undefined1 param_2)

{
  short sVar1;
  
  if ((uint)param_1[1] - (uint)*param_1 == (uint)param_1[2]) {
    FUN_ram_00037fc0(param_1,1);
    *param_1 = *param_1 + 1;
    param_1[6] = param_1[6] + 1;
  }
  *(undefined1 *)
   (((uint)param_1[1] -
    (((int)(uint)param_1[1] >> ((byte)param_1[7] & 0x1f)) << ((byte)param_1[7] & 0x1f))) +
   *(int *)(param_1 + 4)) = param_2;
  if (param_1[1] == 0xffff) {
    sVar1 = (*param_1 / param_1[2]) * param_1[2];
    *param_1 = *param_1 - sVar1;
    param_1[1] = param_1[1] - sVar1;
  }
  param_1[1] = param_1[1] + 1;
  return 1;
}


/* ---- disassembly ----
ram:0003813e  add -0xc,sp
ram:00038140  st.w lp,0x8[sp]
ram:00038144  st.w r28,0x4[sp]
ram:00038148  st.w r29,0x0[sp]
ram:0003814c  mov r6,r29
ram:0003814e  mov r7,r28
ram:00038150  zxb r28
ram:00038152  ld.hu 0x2[r29],r17
ram:00038156  ld.hu 0x0[r29],r16
ram:0003815a  mov r17,r15
ram:0003815c  sub r16,r15
ram:0003815e  ld.hu 0x4[r29],r14
ram:00038162  cmp r14,r15
ram:00038164  bne 0x00038182
ram:00038166  mov r29,r6
ram:00038168  mov 0x1,r7
ram:0003816a  jarl 0x00037fc0,lp
ram:0003816e  ld.hu 0x0[r29],r13
ram:00038172  add 0x1,r13
ram:00038174  st.h r13,0x0[r29]
ram:00038178  ld.hu 0xc[r29],r12
ram:0003817c  add 0x1,r12
ram:0003817e  st.h r12,0xc[r29]
ram:00038182  LAB_ram_00038182: ld.hu 0x2[r29],r11
ram:00038186  ld.hu 0x2[r29],r10
ram:0003818a  ld.bu 0xe[r29],r17
ram:0003818e  mov r10,r16
ram:00038190  sar r17,r16
ram:00038194  ld.bu 0xe[r29],r15
ram:00038198  mov r16,r14
ram:0003819a  shl r15,r14
ram:0003819e  mov r11,r13
ram:000381a0  sub r14,r13
ram:000381a2  ld.w 0x8[r29],r11
ram:000381a6  mov r13,r12
ram:000381a8  add r11,r12
ram:000381aa  st.b r28,0x0[r12]
ram:000381ae  ld.hu 0x2[r29],r10
ram:000381b2  xori 0xffff,r10,r0
ram:000381b6  bne 0x000381f8
ram:000381b8  ld.hu 0x0[r29],r16
ram:000381bc  mov r16,r17
ram:000381be  ld.hu 0x4[r29],r15
ram:000381c2  div r15,r17,r0
ram:000381c6  mov r17,r14
ram:000381c8  zxh r14
ram:000381ca  mov r14,r12
ram:000381cc  ld.hu 0x4[r29],r11
ram:000381d0  mulu r11,r12,r0
ram:000381d4  mov r12,r13
ram:000381d6  mov r13,r10
ram:000381d8  zxh r10
ram:000381da  mov r10,r11
ram:000381dc  mov r11,r17
ram:000381de  mov r17,r16
ram:000381e0  ld.hu 0x0[r29],r15
ram:000381e4  sub r16,r15
ram:000381e6  st.h r15,0x0[r29]
ram:000381ea  mov r11,r14
ram:000381ec  mov r14,r13
ram:000381ee  ld.hu 0x2[r29],r12
ram:000381f2  sub r13,r12
ram:000381f4  st.h r12,0x2[r29]
ram:000381f8  LAB_ram_000381f8: ld.hu 0x2[r29],r11
ram:000381fc  add 0x1,r11
ram:000381fe  st.h r11,0x2[r29]
ram:00038202  mov 0x1,r11
ram:00038204  mov r11,r10
ram:00038206  ld.w 0x8[sp],lp
ram:0003820a  ld.w 0x0[sp],r29
ram:0003820e  ld.w 0x4[sp],r28
ram:00038212  add 0xc,sp
ram:00038214  jmp [lp]
*/
