// FUN_ram_000bcb5e @ ram:000bcb5e  (72 bytes)

undefined4 FUN_ram_000bcb5e(short param_1,short param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  sVar1 = param_2;
  if (param_1 != 0) {
    do {
      if (sVar1 == 0) {
        return 0;
      }
      iVar2 = FUN_ram_000bb8f4();
      sVar1 = *(short *)(iVar2 + 0x16);
    } while (sVar1 != param_2);
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000bcb5e  add -0xc,sp
ram:000bcb60  st.w lp,0x8[sp]
ram:000bcb64  st.w r28,0x4[sp]
ram:000bcb68  st.w r29,0x0[sp]
ram:000bcb6c  shl 0x10,r6
ram:000bcb6e  sar 0x10,r6
ram:000bcb70  mov r7,r28
ram:000bcb72  shl 0x10,r28
ram:000bcb74  sar 0x10,r28
ram:000bcb76  mov 0x0,r29
ram:000bcb78  cmp r0,r6
ram:000bcb7a  be 0x000bcb94
ram:000bcb7c  cmp r0,r28
ram:000bcb7e  be 0x000bcb94
ram:000bcb80  LAB_ram_000bcb80: jarl 0x000bb8f4,lp
ram:000bcb84  ld.h 0x16[r10],r6
ram:000bcb88  cmp r28,r6
ram:000bcb8a  bne 0x000bcb90
ram:000bcb8c  mov 0x1,r29
ram:000bcb8e  br 0x000bcb94
ram:000bcb90  LAB_ram_000bcb90: cmp r0,r6
ram:000bcb92  bne 0x000bcb80
ram:000bcb94  LAB_ram_000bcb94: mov r29,r10
ram:000bcb96  ld.w 0x4[sp],r28
ram:000bcb9a  ld.w 0x0[sp],r29
ram:000bcb9e  ld.w 0x8[sp],lp
ram:000bcba2  add 0xc,sp
ram:000bcba4  jmp [lp]
*/
