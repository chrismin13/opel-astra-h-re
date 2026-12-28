// FUN_ram_000bce20 @ ram:000bce20  (64 bytes)

void FUN_ram_000bce20(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  int unaff_gp;
  
  bVar1 = *(byte *)(param_1 + 0x1b);
  for (; param_2 != 0; param_2 = param_2 >> 4) {
    *(byte *)(param_3 + -1) = *(byte *)((param_2 & 0xf) + unaff_gp + -0x55d2) | bVar1 & 0x20;
    param_3 = param_3 + -1;
  }
  return;
}


/* ---- disassembly ----
ram:000bce20  add -0x8,sp
ram:000bce22  st.w lp,0x4[sp]
ram:000bce26  st.w r28,0x0[sp]
ram:000bce2a  ld.b 0x1b[r6],r12
ram:000bce2e  mov r8,r10
ram:000bce30  mov sp,r28
ram:000bce32  andi 0x20,r12,r6
ram:000bce36  br 0x000bce50
ram:000bce38  LAB_ram_000bce38: andi 0xf,r7,r11
ram:000bce3c  movhi 0x0,gp,r9
ram:000bce40  add r9,r11
ram:000bce42  ld.b -0x55d2[r11],r8
ram:000bce46  shr 0x4,r7
ram:000bce48  or r6,r8
ram:000bce4a  st.b r8,-0x1[r10]
ram:000bce4e  add -0x1,r10
ram:000bce50  LAB_ram_000bce50: cmp r0,r7
ram:000bce52  bne 0x000bce38
ram:000bce54  ld.w 0x4[sp],lp
ram:000bce58  ld.w 0x0[sp],r28
ram:000bce5c  add 0x8,sp
ram:000bce5e  jmp [lp]
*/
