// FUN_ram_000b9f78 @ ram:000b9f78  (126 bytes)

void FUN_ram_000b9f78(short param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = (int)param_1;
  if (iVar4 != 0) {
    iVar1 = FUN_ram_000baa34(iVar4);
    iVar2 = FUN_ram_000bbc50(iVar4);
    if (iVar2 != 0) {
      uVar3 = FUN_ram_000ba04a(iVar4);
      iVar4 = FUN_ram_000baa34(uVar3);
      iVar2 = FUN_ram_000baa34(iVar2);
      *(undefined2 *)(iVar2 + 0x1a) = *(undefined2 *)(iVar1 + 0x1a);
      *(undefined2 *)(iVar1 + 0x1a) = *(undefined2 *)(iVar4 + 0x18);
      *(short *)(iVar4 + 0x18) = param_1;
      FUN_ram_000b8ade(iVar1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b9f78  addi -0x14,sp,sp
ram:000b9f7c  st.w lp,0x10[sp]
ram:000b9f80  st.w r26,0xc[sp]
ram:000b9f84  st.w r27,0x8[sp]
ram:000b9f88  st.w r28,0x4[sp]
ram:000b9f8c  st.w r29,0x0[sp]
ram:000b9f90  mov r6,r29
ram:000b9f92  shl 0x10,r29
ram:000b9f94  sar 0x10,r29
ram:000b9f96  be 0x000b9fdc
ram:000b9f98  mov r29,r6
ram:000b9f9a  jarl 0x000baa34,lp
ram:000b9f9e  mov r10,r28
ram:000b9fa0  mov r29,r6
ram:000b9fa2  jarl 0x000bbc50,lp
ram:000b9fa6  mov r10,r27
ram:000b9fa8  cmp r0,r27
ram:000b9faa  be 0x000b9fdc
ram:000b9fac  mov r29,r6
ram:000b9fae  jarl 0x000ba04a,lp
ram:000b9fb2  mov r10,r6
ram:000b9fb4  jarl 0x000baa34,lp
ram:000b9fb8  mov r10,r26
ram:000b9fba  mov r27,r6
ram:000b9fbc  jarl 0x000baa34,lp
ram:000b9fc0  mov r10,r11
ram:000b9fc2  ld.h 0x1a[r28],r10
ram:000b9fc6  st.h r10,0x1a[r11]
ram:000b9fca  ld.h 0x18[r26],r17
ram:000b9fce  mov r28,r6
ram:000b9fd0  st.h r17,0x1a[r28]
ram:000b9fd4  st.h r29,0x18[r26]
ram:000b9fd8  jarl 0x000b8ade,lp
ram:000b9fdc  LAB_ram_000b9fdc: ld.w 0xc[sp],r26
ram:000b9fe0  ld.w 0x8[sp],r27
ram:000b9fe4  ld.w 0x4[sp],r28
ram:000b9fe8  ld.w 0x0[sp],r29
ram:000b9fec  ld.w 0x10[sp],lp
ram:000b9ff0  addi 0x14,sp,sp
ram:000b9ff4  jmp [lp]
*/
