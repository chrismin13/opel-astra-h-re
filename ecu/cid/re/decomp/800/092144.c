// CFuMain_GetStartTab @ ram:00092144  (144 bytes)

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
ram:00092144  add -0x8,sp
ram:00092146  st.w lp,0x4[sp]
ram:0009214a  st.w r29,0x0[sp]
ram:0009214e  mov 0x1,r29
ram:00092150  jarl 0x00090e7c,lp
ram:00092154  ld.bu 0x22ef[r10],r10
ram:00092158  cmp r0,r10
ram:0009215a  be 0x00092188
ram:0009215c  jarl 0x00090e7c,lp
ram:00092160  ld.bu 0x22ed[r10],r10
ram:00092164  cmp r0,r10
ram:00092166  be 0x00092188
ram:00092168  jarl 0x00090e7c,lp
ram:0009216c  ld.bu 0x22ee[r10],r10
ram:00092170  cmp r0,r10
ram:00092172  bne 0x00092188
ram:00092174  jarl 0x00090e7c,lp
ram:00092178  movea 0x74,r10,r6
ram:0009217c  mov 0x3,r7
ram:0009217e  jarl 0x00093270,lp
ram:00092182  mov r10,r11
ram:00092184  mov r11,r29
ram:00092186  br 0x000921c0
ram:00092188  LAB_ram_00092188: jarl 0x00039224,lp
ram:0009218c  cmp r0,r10
ram:0009218e  be 0x000921a4
ram:00092190  jarl 0x00090e7c,lp
ram:00092194  movea 0x74,r10,r6
ram:00092198  mov 0x4,r7
ram:0009219a  jarl 0x00093270,lp
ram:0009219e  mov r10,r11
ram:000921a0  mov r11,r29
ram:000921a2  br 0x000921c0
ram:000921a4  LAB_ram_000921a4: jarl 0x000391f0,lp
ram:000921a8  mov r10,r11
ram:000921aa  cmp r0,r11
ram:000921ac  be 0x000921c0
ram:000921ae  jarl 0x00090e7c,lp
ram:000921b2  movea 0x74,r10,r6
ram:000921b6  mov 0x7,r7
ram:000921b8  jarl 0x00093270,lp
ram:000921bc  mov r10,r11
ram:000921be  mov r11,r29
ram:000921c0  LAB_ram_000921c0: mov r29,r17
ram:000921c2  mov r17,r11
ram:000921c4  zxb r11
ram:000921c6  mov r11,r10
ram:000921c8  ld.w 0x4[sp],lp
ram:000921cc  ld.w 0x0[sp],r29
ram:000921d0  add 0x8,sp
ram:000921d2  jmp [lp]
*/
