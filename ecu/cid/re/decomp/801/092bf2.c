// CFuMain_GetStartTab @ ram:00092bf2  (144 bytes)

/* Tab to open: phone, board computer or audio; inferred: read in the code, not tried in the
   emulator */

undefined1 CFuMain_GetStartTab(void)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = 1;
  iVar2 = FuMain_get();
  if (((*(char *)(iVar2 + 0x22ef) == '\0') ||
      (iVar2 = FuMain_get(), *(char *)(iVar2 + 0x22ed) == '\0')) ||
     (iVar2 = FuMain_get(), *(char *)(iVar2 + 0x22ee) != '\0')) {
    iVar2 = radio_type_bit3();
    if (iVar2 == 0) {
      iVar2 = radio_type_bit1();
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
ram:00092bf2  add -0x8,sp
ram:00092bf4  st.w lp,0x4[sp]
ram:00092bf8  st.w r29,0x0[sp]
ram:00092bfc  mov 0x1,r29
ram:00092bfe  jarl 0x0009192a,lp
ram:00092c02  ld.bu 0x22ef[r10],r10
ram:00092c06  cmp r0,r10
ram:00092c08  be 0x00092c36
ram:00092c0a  jarl 0x0009192a,lp
ram:00092c0e  ld.bu 0x22ed[r10],r10
ram:00092c12  cmp r0,r10
ram:00092c14  be 0x00092c36
ram:00092c16  jarl 0x0009192a,lp
ram:00092c1a  ld.bu 0x22ee[r10],r10
ram:00092c1e  cmp r0,r10
ram:00092c20  bne 0x00092c36
ram:00092c22  jarl 0x0009192a,lp
ram:00092c26  movea 0x74,r10,r6
ram:00092c2a  mov 0x3,r7
ram:00092c2c  jarl 0x00093d1e,lp
ram:00092c30  mov r10,r11
ram:00092c32  mov r11,r29
ram:00092c34  br 0x00092c6e
ram:00092c36  LAB_ram_00092c36: jarl 0x00039236,lp
ram:00092c3a  cmp r0,r10
ram:00092c3c  be 0x00092c52
ram:00092c3e  jarl 0x0009192a,lp
ram:00092c42  movea 0x74,r10,r6
ram:00092c46  mov 0x4,r7
ram:00092c48  jarl 0x00093d1e,lp
ram:00092c4c  mov r10,r11
ram:00092c4e  mov r11,r29
ram:00092c50  br 0x00092c6e
ram:00092c52  LAB_ram_00092c52: jarl 0x00039202,lp
ram:00092c56  mov r10,r11
ram:00092c58  cmp r0,r11
ram:00092c5a  be 0x00092c6e
ram:00092c5c  jarl 0x0009192a,lp
ram:00092c60  movea 0x74,r10,r6
ram:00092c64  mov 0x7,r7
ram:00092c66  jarl 0x00093d1e,lp
ram:00092c6a  mov r10,r11
ram:00092c6c  mov r11,r29
ram:00092c6e  LAB_ram_00092c6e: mov r29,r17
ram:00092c70  mov r17,r11
ram:00092c72  zxb r11
ram:00092c74  mov r11,r10
ram:00092c76  ld.w 0x4[sp],lp
ram:00092c7a  ld.w 0x0[sp],r29
ram:00092c7e  add 0x8,sp
ram:00092c80  jmp [lp]
*/
