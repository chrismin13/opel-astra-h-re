// FUN_ram_000b8bf6 @ ram:000b8bf6  (72 bytes)

void FUN_ram_000b8bf6(short param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_ram_000baa34((int)param_1);
    pcVar2 = *(code **)(iVar1 + 0x10);
    if (pcVar2 != (code *)0x0) {
      *(short *)(param_2 + 4) = param_1;
      (*pcVar2)(param_2);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b8bf6  add -0xc,sp
ram:000b8bf8  st.w lp,0x8[sp]
ram:000b8bfc  st.w r28,0x4[sp]
ram:000b8c00  st.w r29,0x0[sp]
ram:000b8c04  mov r6,r29
ram:000b8c06  shl 0x10,r29
ram:000b8c08  sar 0x10,r29
ram:000b8c0a  mov r7,r28
ram:000b8c0c  be 0x000b8c2e
ram:000b8c0e  mov r29,r6
ram:000b8c10  jarl 0x000baa34,lp
ram:000b8c14  ld.w 0x10[r10],r15
ram:000b8c18  cmp r0,r15
ram:000b8c1a  be 0x000b8c2e
ram:000b8c1c  st.h r29,0x4[r28]
ram:000b8c20  mov r28,r6
ram:000b8c22  mov r15,r14
ram:000b8c24  movhi 0xc,r0,lp
ram:000b8c28  movea -0x73d2,lp,lp
ram:000b8c2c  jmp [r14]
ram:000b8c2e  LAB_ram_000b8c2e: ld.w 0x4[sp],r28
ram:000b8c32  ld.w 0x0[sp],r29
ram:000b8c36  ld.w 0x8[sp],lp
ram:000b8c3a  add 0xc,sp
ram:000b8c3c  jmp [lp]
*/
