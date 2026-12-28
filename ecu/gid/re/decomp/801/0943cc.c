// FUN_ram_000943cc @ ram:000943cc  (144 bytes)

undefined1 FUN_ram_000943cc(void)

{
  undefined1 uVar1;
  int iVar2;
  
  uVar1 = 1;
  iVar2 = FuMain_get();
  if (((*(char *)(iVar2 + 0x235f) == '\0') ||
      (iVar2 = FuMain_get(), *(char *)(iVar2 + 0x235d) == '\0')) ||
     (iVar2 = FuMain_get(), *(char *)(iVar2 + 0x235e) != '\0')) {
    iVar2 = FUN_ram_000399d8();
    if (iVar2 == 0) {
      iVar2 = FUN_ram_000399a4();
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
ram:000943cc  add -0x8,sp
ram:000943ce  st.w lp,0x4[sp]
ram:000943d2  st.w r29,0x0[sp]
ram:000943d6  mov 0x1,r29
ram:000943d8  jarl 0x00093136,lp
ram:000943dc  ld.bu 0x235f[r10],r10
ram:000943e0  cmp r0,r10
ram:000943e2  be 0x00094410
ram:000943e4  jarl 0x00093136,lp
ram:000943e8  ld.bu 0x235d[r10],r10
ram:000943ec  cmp r0,r10
ram:000943ee  be 0x00094410
ram:000943f0  jarl 0x00093136,lp
ram:000943f4  ld.bu 0x235e[r10],r10
ram:000943f8  cmp r0,r10
ram:000943fa  bne 0x00094410
ram:000943fc  jarl 0x00093136,lp
ram:00094400  movea 0x74,r10,r6
ram:00094404  mov 0x3,r7
ram:00094406  jarl 0x000954f8,lp
ram:0009440a  mov r10,r11
ram:0009440c  mov r11,r29
ram:0009440e  br 0x00094448
ram:00094410  LAB_ram_00094410: jarl 0x000399d8,lp
ram:00094414  cmp r0,r10
ram:00094416  be 0x0009442c
ram:00094418  jarl 0x00093136,lp
ram:0009441c  movea 0x74,r10,r6
ram:00094420  mov 0x4,r7
ram:00094422  jarl 0x000954f8,lp
ram:00094426  mov r10,r11
ram:00094428  mov r11,r29
ram:0009442a  br 0x00094448
ram:0009442c  LAB_ram_0009442c: jarl 0x000399a4,lp
ram:00094430  mov r10,r11
ram:00094432  cmp r0,r11
ram:00094434  be 0x00094448
ram:00094436  jarl 0x00093136,lp
ram:0009443a  movea 0x74,r10,r6
ram:0009443e  mov 0x7,r7
ram:00094440  jarl 0x000954f8,lp
ram:00094444  mov r10,r11
ram:00094446  mov r11,r29
ram:00094448  LAB_ram_00094448: mov r29,r17
ram:0009444a  mov r17,r11
ram:0009444c  zxb r11
ram:0009444e  mov r11,r10
ram:00094450  ld.w 0x4[sp],lp
ram:00094454  ld.w 0x0[sp],r29
ram:00094458  add 0x8,sp
ram:0009445a  jmp [lp]
*/
