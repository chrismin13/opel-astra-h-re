// FUN_ram_000b9d9c @ ram:000b9d9c  (114 bytes)

void FUN_ram_000b9d9c(short param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_ram_000baa34();
  if (*(short *)(iVar2 + 0x16) != 0) {
    iVar3 = FUN_ram_000baa34();
    sVar1 = *(short *)(iVar3 + 0x18);
    if (sVar1 == param_1) {
      iVar2 = FUN_ram_000baa34();
      *(undefined2 *)(iVar3 + 0x18) = *(undefined2 *)(iVar2 + 0x1a);
    }
    else {
      do {
        if (sVar1 == 0) {
          return;
        }
        iVar3 = FUN_ram_000baa34();
        sVar1 = *(short *)(iVar3 + 0x1a);
      } while (sVar1 != param_1);
      *(undefined2 *)(iVar3 + 0x1a) = *(undefined2 *)(iVar2 + 0x1a);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b9d9c  add -0x10,sp
ram:000b9d9e  st.w lp,0xc[sp]
ram:000b9da2  st.w r27,0x8[sp]
ram:000b9da6  st.w r28,0x4[sp]
ram:000b9daa  st.w r29,0x0[sp]
ram:000b9dae  shl 0x10,r6
ram:000b9db0  sar 0x10,r6
ram:000b9db2  mov r6,r29
ram:000b9db4  jarl 0x000baa34,lp
ram:000b9db8  mov r10,r28
ram:000b9dba  ld.h 0x16[r28],r6
ram:000b9dbe  cmp r0,r6
ram:000b9dc0  be 0x000b9df8
ram:000b9dc2  jarl 0x000baa34,lp
ram:000b9dc6  mov r10,r27
ram:000b9dc8  ld.h 0x18[r27],r6
ram:000b9dcc  cmp r29,r6
ram:000b9dce  bne 0x000b9df4
ram:000b9dd0  jarl 0x000baa34,lp
ram:000b9dd4  ld.h 0x1a[r10],r11
ram:000b9dd8  st.h r11,0x18[r27]
ram:000b9ddc  br 0x000b9df8
ram:000b9dde  LAB_ram_000b9dde: jarl 0x000baa34,lp
ram:000b9de2  ld.h 0x1a[r10],r6
ram:000b9de6  cmp r29,r6
ram:000b9de8  bne 0x000b9df4
ram:000b9dea  ld.h 0x1a[r28],r15
ram:000b9dee  st.h r15,0x1a[r10]
ram:000b9df2  br 0x000b9df8
ram:000b9df4  LAB_ram_000b9df4: cmp r0,r6
ram:000b9df6  bne 0x000b9dde
ram:000b9df8  LAB_ram_000b9df8: ld.w 0x8[sp],r27
ram:000b9dfc  ld.w 0x4[sp],r28
ram:000b9e00  ld.w 0x0[sp],r29
ram:000b9e04  ld.w 0xc[sp],lp
ram:000b9e08  addi 0x10,sp,sp
ram:000b9e0c  jmp [lp]
*/
