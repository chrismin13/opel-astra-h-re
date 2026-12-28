// FUN_ram_000bcefc @ ram:000bcefc  (72 bytes)

void FUN_ram_000bcefc(undefined2 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_000bb8f4();
  *(undefined2 *)(param_2 + 4) = param_1;
  if (*(code **)(iVar1 + 0x10) == (code *)0x0) {
    FUN_ram_000b9d02(param_2);
  }
  else {
    (**(code **)(iVar1 + 0x10))();
  }
  return;
}


/* ---- disassembly ----
ram:000bcefc  add -0xc,sp
ram:000bcefe  st.w lp,0x8[sp]
ram:000bcf02  st.w r28,0x4[sp]
ram:000bcf06  mov r7,r28
ram:000bcf08  st.w r29,0x0[sp]
ram:000bcf0c  shl 0x10,r6
ram:000bcf0e  sar 0x10,r6
ram:000bcf10  mov r6,r29
ram:000bcf12  jarl 0x000bb8f4,lp
ram:000bcf16  st.h r29,0x4[r28]
ram:000bcf1a  ld.w 0x10[r10],r29
ram:000bcf1e  mov r28,r6
ram:000bcf20  cmp r0,r29
ram:000bcf22  be 0x000bcf30
ram:000bcf24  movhi 0xc,r0,lp
ram:000bcf28  movea -0x30d2,lp,lp
ram:000bcf2c  jmp [r29]
ram:000bcf2e  br 0x000bcf34
ram:000bcf30  LAB_ram_000bcf30: jarl 0x000b9d02,lp
ram:000bcf34  LAB_ram_000bcf34: ld.w 0x4[sp],r28
ram:000bcf38  ld.w 0x0[sp],r29
ram:000bcf3c  ld.w 0x8[sp],lp
ram:000bcf40  add 0xc,sp
ram:000bcf42  jmp [lp]
*/
