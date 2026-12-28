// FUN_ram_000aaa22 @ ram:000aaa22  (112 bytes)

void FUN_ram_000aaa22(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  FUN_ram_000ac3c4();
  *param_1 = DAT_ram_010027f0;
  *param_2 = DAT_ram_010027f1;
  *param_3 = (char)((DAT_ram_010027e8 * 0x3c) / 60000);
  FUN_ram_000ac3da();
  return;
}


/* ---- disassembly ----
ram:000aaa22  add -0x10,sp
ram:000aaa24  st.w lp,0xc[sp]
ram:000aaa28  st.w r27,0x8[sp]
ram:000aaa2c  st.w r28,0x4[sp]
ram:000aaa30  st.w r29,0x0[sp]
ram:000aaa34  mov r6,r29
ram:000aaa36  mov r7,r28
ram:000aaa38  mov r8,r27
ram:000aaa3a  jarl 0x000ac3c4,lp
ram:000aaa3e  movhi 0x100,r0,r17
ram:000aaa42  ld.bu 0x27f0[r17],r17
ram:000aaa46  st.b r17,0x0[r29]
ram:000aaa4a  movhi 0x100,r0,r16
ram:000aaa4e  ld.bu 0x27f1[r16],r16
ram:000aaa52  st.b r16,0x0[r28]
ram:000aaa56  movhi 0x100,r0,r13
ram:000aaa5a  ld.w 0x27e8[r13],r13
ram:000aaa5e  mov r13,r14
ram:000aaa60  mul 0x3c,r14,r0
ram:000aaa64  mov r14,r15
ram:000aaa66  mov r15,r12
ram:000aaa68  ori 0xea60,r0,r11
ram:000aaa6c  div r11,r12,r0
ram:000aaa70  mov r12,r10
ram:000aaa72  zxb r10
ram:000aaa74  st.b r10,0x0[r27]
ram:000aaa78  jarl 0x000ac3da,lp
ram:000aaa7c  ld.w 0xc[sp],lp
ram:000aaa80  ld.w 0x0[sp],r29
ram:000aaa84  ld.w 0x4[sp],r28
ram:000aaa88  ld.w 0x8[sp],r27
ram:000aaa8c  addi 0x10,sp,sp
ram:000aaa90  jmp [lp]
*/
