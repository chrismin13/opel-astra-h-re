// rtc_ram_read_chip @ ram:000a63ba  (142 bytes)

/* Straight from the chip, address + 0x16 */

undefined4 rtc_ram_read_chip(uint param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  param_1 = param_1 & 0xffff;
  uVar2 = param_1;
  if ((param_3 & 0xffff) + param_1 < 0xea) {
    for (; uVar2 < (param_3 & 0xffff) + param_1; uVar2 = uVar2 + 1 & 0xffff) {
      i2c_read(0xa0,uVar2 + 0x16 & 0xff,(uVar2 - param_1) + param_2,1);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a63ba  addi -0x14,sp,sp
ram:000a63be  st.w lp,0x10[sp]
ram:000a63c2  st.w r26,0xc[sp]
ram:000a63c6  st.w r27,0x8[sp]
ram:000a63ca  st.w r28,0x4[sp]
ram:000a63ce  st.w r29,0x0[sp]
ram:000a63d2  mov r6,r28
ram:000a63d4  zxh r28
ram:000a63d6  mov r7,r26
ram:000a63d8  mov r8,r27
ram:000a63da  zxh r27
ram:000a63dc  mov r28,r17
ram:000a63de  mov r27,r16
ram:000a63e0  mov r16,r15
ram:000a63e2  add r17,r15
ram:000a63e4  addi -0xe9,r15,r0
ram:000a63e8  bgt 0x000a642a
ram:000a63ea  mov r28,r29
ram:000a63ec  br 0x000a6418
ram:000a63ee  LAB_ram_000a63ee: mov r29,r14
ram:000a63f0  addi 0x16,r14,r13
ram:000a63f4  mov r13,r12
ram:000a63f6  zxb r12
ram:000a63f8  mov r12,r11
ram:000a63fa  mov r11,r7
ram:000a63fc  mov r29,r10
ram:000a63fe  mov r28,r17
ram:000a6400  mov r10,r16
ram:000a6402  sub r17,r16
ram:000a6404  mov r16,r15
ram:000a6406  add r26,r15
ram:000a6408  mov r15,r8
ram:000a640a  movea 0xa0,r0,r6
ram:000a640e  mov 0x1,r9
ram:000a6410  jarl 0x000a60c8,lp
ram:000a6414  add 0x1,r29
ram:000a6416  zxh r29
ram:000a6418  LAB_ram_000a6418: mov r29,r14
ram:000a641a  mov r28,r13
ram:000a641c  mov r27,r12
ram:000a641e  mov r12,r11
ram:000a6420  add r13,r11
ram:000a6422  cmp r11,r14
ram:000a6424  blt 0x000a63ee
ram:000a6426  mov 0x1,r11
ram:000a6428  br 0x000a642c
ram:000a642a  LAB_ram_000a642a: mov 0x0,r11
ram:000a642c  LAB_ram_000a642c: mov r11,r10
ram:000a642e  ld.w 0x10[sp],lp
ram:000a6432  ld.w 0x0[sp],r29
ram:000a6436  ld.w 0x4[sp],r28
ram:000a643a  ld.w 0x8[sp],r27
ram:000a643e  ld.w 0xc[sp],r26
ram:000a6442  addi 0x14,sp,sp
ram:000a6446  jmp [lp]
*/
