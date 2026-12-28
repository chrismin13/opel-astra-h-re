// FUN_ram_000745a4 @ ram:000745a4  (64 bytes)

void FUN_ram_000745a4(int param_1,char param_2)

{
  FUN_ram_00090b2a(param_1);
  if (param_2 != '\0') {
    *(int *)(param_1 + 0x4620) = DAT_ram_01045708 + 500;
  }
  return;
}


/* ---- disassembly ----
ram:000745a4  add -0xc,sp
ram:000745a6  st.w lp,0x8[sp]
ram:000745aa  st.w r28,0x4[sp]
ram:000745ae  st.w r29,0x0[sp]
ram:000745b2  mov r6,r28
ram:000745b4  mov r7,r29
ram:000745b6  zxb r29
ram:000745b8  mov r28,r6
ram:000745ba  jarl 0x00090b2a,lp
ram:000745be  mov r29,r17
ram:000745c0  cmp r0,r17
ram:000745c2  be 0x000745d4
ram:000745c4  movhi 0x104,r0,r16
ram:000745c8  ld.w 0x5708[r16],r16
ram:000745cc  addi 0x1f4,r16,r16
ram:000745d0  st.w r16,0x4620[r28]
ram:000745d4  LAB_ram_000745d4: ld.w 0x8[sp],lp
ram:000745d8  ld.w 0x0[sp],r29
ram:000745dc  ld.w 0x4[sp],r28
ram:000745e0  add 0xc,sp
ram:000745e2  jmp [lp]
*/
