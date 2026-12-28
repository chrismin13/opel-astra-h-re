// FUN_ram_00063ddc @ ram:00063ddc  (90 bytes)

void FUN_ram_00063ddc(int param_1)

{
  short *psVar1;
  uint uVar2;
  
  uVar2 = 0;
  for (psVar1 = (short *)get_string(&DAT_ram_010421d0,0x98); *psVar1 != 0; psVar1 = psVar1 + 1) {
    *(short *)(uVar2 * 2 + param_1 + 0x80) = *psVar1;
    uVar2 = uVar2 + 1 & 0xff;
  }
  *(char *)(param_1 + 0x7e) = (char)uVar2;
  *(undefined2 *)(uVar2 * 2 + param_1 + 0x80) = 0;
  return;
}


/* ---- disassembly ----
ram:00063ddc  add -0xc,sp
ram:00063dde  st.w lp,0x8[sp]
ram:00063de2  st.w r28,0x4[sp]
ram:00063de6  st.w r29,0x0[sp]
ram:00063dea  mov r6,r28
ram:00063dec  mov 0x0,r29
ram:00063dee  mov 0x10421d0,r6
ram:00063df4  movea 0x98,r0,r7
ram:00063df8  jarl 0x000a5688,lp
ram:00063dfc  br 0x00063e0e
ram:00063dfe  LAB_ram_00063dfe: mov r29,r17
ram:00063e00  shl 0x1,r17
ram:00063e02  add r28,r17
ram:00063e04  st.h r11,0x80[r17]
ram:00063e08  add 0x2,r10
ram:00063e0a  add 0x1,r29
ram:00063e0c  zxb r29
ram:00063e0e  LAB_ram_00063e0e: ld.hu 0x0[r10],r11
ram:00063e12  cmp r0,r11
ram:00063e14  bne 0x00063dfe
ram:00063e16  st.b r29,0x7e[r28]
ram:00063e1a  andi 0xff,r29,r10
ram:00063e1e  shl 0x1,r10
ram:00063e20  add r28,r10
ram:00063e22  st.h r0,0x80[r10]
ram:00063e26  ld.w 0x4[sp],r28
ram:00063e2a  ld.w 0x0[sp],r29
ram:00063e2e  ld.w 0x8[sp],lp
ram:00063e32  add 0xc,sp
ram:00063e34  jmp [lp]
*/
