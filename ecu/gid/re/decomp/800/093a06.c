// FUN_ram_00093a06 @ ram:00093a06  (144 bytes)

undefined1 FUN_ram_00093a06(void)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = 1;
  iVar2 = FuMain_get();
  if (((*(char *)(iVar2 + 0x235f) == '\0') ||
      (iVar2 = FuMain_get(), *(char *)(iVar2 + 0x235d) == '\0')) ||
     (iVar2 = FuMain_get(), *(char *)(iVar2 + 0x235e) != '\0')) {
    iVar2 = FUN_ram_00039c7a();
    if (iVar2 == 0) {
      iVar2 = FUN_ram_00039c46();
      if (iVar2 != 0) {
        iVar2 = FuMain_get();
        uVar1 = FuMain_fu_to_tab(iVar2 + 0x74,7);
      }
    }
    else {
      iVar2 = FuMain_get();
      uVar1 = FuMain_fu_to_tab(iVar2 + 0x74,4);
    }
  }
  else {
    iVar2 = FuMain_get();
    uVar1 = FuMain_fu_to_tab(iVar2 + 0x74,3);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00093a06  add -0x8,sp
ram:00093a08  st.w lp,0x4[sp]
ram:00093a0c  st.w r29,0x0[sp]
ram:00093a10  mov 0x1,r29
ram:00093a12  jarl 0x00092770,lp
ram:00093a16  ld.bu 0x235f[r10],r10
ram:00093a1a  cmp r0,r10
ram:00093a1c  be 0x00093a4a
ram:00093a1e  jarl 0x00092770,lp
ram:00093a22  ld.bu 0x235d[r10],r10
ram:00093a26  cmp r0,r10
ram:00093a28  be 0x00093a4a
ram:00093a2a  jarl 0x00092770,lp
ram:00093a2e  ld.bu 0x235e[r10],r10
ram:00093a32  cmp r0,r10
ram:00093a34  bne 0x00093a4a
ram:00093a36  jarl 0x00092770,lp
ram:00093a3a  movea 0x74,r10,r6
ram:00093a3e  mov 0x3,r7
ram:00093a40  jarl 0x00094b32,lp
ram:00093a44  mov r10,r11
ram:00093a46  mov r11,r29
ram:00093a48  br 0x00093a82
ram:00093a4a  LAB_ram_00093a4a: jarl 0x00039c7a,lp
ram:00093a4e  cmp r0,r10
ram:00093a50  be 0x00093a66
ram:00093a52  jarl 0x00092770,lp
ram:00093a56  movea 0x74,r10,r6
ram:00093a5a  mov 0x4,r7
ram:00093a5c  jarl 0x00094b32,lp
ram:00093a60  mov r10,r11
ram:00093a62  mov r11,r29
ram:00093a64  br 0x00093a82
ram:00093a66  LAB_ram_00093a66: jarl 0x00039c46,lp
ram:00093a6a  mov r10,r11
ram:00093a6c  cmp r0,r11
ram:00093a6e  be 0x00093a82
ram:00093a70  jarl 0x00092770,lp
ram:00093a74  movea 0x74,r10,r6
ram:00093a78  mov 0x7,r7
ram:00093a7a  jarl 0x00094b32,lp
ram:00093a7e  mov r10,r11
ram:00093a80  mov r11,r29
ram:00093a82  LAB_ram_00093a82: mov r29,r17
ram:00093a84  mov r17,r11
ram:00093a86  zxb r11
ram:00093a88  mov r11,r10
ram:00093a8a  ld.w 0x4[sp],lp
ram:00093a8e  ld.w 0x0[sp],r29
ram:00093a92  add 0x8,sp
ram:00093a94  jmp [lp]
*/
