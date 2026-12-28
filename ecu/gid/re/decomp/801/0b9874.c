// FUN_ram_000b9874 @ ram:000b9874  (98 bytes)

bool FUN_ram_000b9874(undefined4 param_1,short param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (int)param_2;
  do {
    iVar3 = iVar2;
    iVar1 = FUN_ram_000bb8f4(iVar3);
    if ((*(ushort *)(iVar1 + 0x1c) & 2) == 0) {
      return false;
    }
    FUN_ram_000bb2e4(param_1,iVar1);
    iVar2 = (int)*(short *)(iVar1 + 0x16);
  } while (*(short *)(iVar1 + 0x16) != 0);
  iVar2 = FUN_ram_000b985e(iVar3);
  return -1 < iVar2;
}


/* ---- disassembly ----
ram:000b9874  add -0x10,sp
ram:000b9876  st.w lp,0xc[sp]
ram:000b987a  st.w r27,0x8[sp]
ram:000b987e  st.w r28,0x4[sp]
ram:000b9882  st.w r29,0x0[sp]
ram:000b9886  mov r6,r27
ram:000b9888  mov r7,r28
ram:000b988a  shl 0x10,r28
ram:000b988c  sar 0x10,r28
ram:000b988e  LAB_ram_000b988e: mov r28,r6
ram:000b9890  jarl 0x000bb8f4,lp
ram:000b9894  mov r10,r29
ram:000b9896  ld.h 0x1c[r29],r16
ram:000b989a  andi 0x2,r16,r10
ram:000b989e  be 0x000b98c0
ram:000b98a0  mov r27,r6
ram:000b98a2  mov r29,r7
ram:000b98a4  jarl 0x000bb2e4,lp
ram:000b98a8  ld.h 0x16[r29],r10
ram:000b98ac  cmp r0,r10
ram:000b98ae  be 0x000b98b4
ram:000b98b0  mov r10,r28
ram:000b98b2  br 0x000b988e
ram:000b98b4  LAB_ram_000b98b4: mov r28,r6
ram:000b98b6  jarl 0x000b985e,lp
ram:000b98ba  cmp r0,r10
ram:000b98bc  setfge r10
ram:000b98c0  LAB_ram_000b98c0: ld.w 0x8[sp],r27
ram:000b98c4  ld.w 0x4[sp],r28
ram:000b98c8  ld.w 0x0[sp],r29
ram:000b98cc  ld.w 0xc[sp],lp
ram:000b98d0  addi 0x10,sp,sp
ram:000b98d4  jmp [lp]
*/
