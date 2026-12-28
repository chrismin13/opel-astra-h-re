// FUN_ram_00094352 @ ram:00094352  (122 bytes)

undefined4 FUN_ram_00094352(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FuMain_get();
  if ((*(char *)(iVar1 + 0x235f) == '\0') ||
     (iVar1 = FuMain_get(), *(char *)(iVar1 + 0x235d) == '\0')) {
    iVar1 = FuMain_get();
    if ((*(char *)(iVar1 + 0x235f) == '\0') &&
       ((iVar1 = FUN_ram_000399d8(), iVar1 != 0 || (iVar1 = FUN_ram_000399a4(), iVar1 != 0)))) {
      iVar1 = FuMain_get();
      *(undefined1 *)(iVar1 + 0x235e) = 1;
      uVar2 = 1;
    }
    else {
      iVar1 = FuMain_get();
      if (*(char *)(iVar1 + 0x235e) != '\0') {
        uVar2 = 1;
      }
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00094352  add -0x8,sp
ram:00094354  st.w lp,0x4[sp]
ram:00094358  st.w r29,0x0[sp]
ram:0009435c  mov 0x0,r29
ram:0009435e  jarl 0x00093136,lp
ram:00094362  ld.bu 0x235f[r10],r10
ram:00094366  cmp r0,r10
ram:00094368  be 0x0009437c
ram:0009436a  jarl 0x00093136,lp
ram:0009436e  mov r10,r11
ram:00094370  ld.bu 0x235d[r11],r11
ram:00094374  cmp r0,r11
ram:00094376  be 0x0009437c
ram:00094378  mov 0x1,r29
ram:0009437a  br 0x000943b8
ram:0009437c  LAB_ram_0009437c: jarl 0x00093136,lp
ram:00094380  ld.bu 0x235f[r10],r10
ram:00094384  cmp r0,r10
ram:00094386  bne 0x000943a8
ram:00094388  jarl 0x000399d8,lp
ram:0009438c  cmp r0,r10
ram:0009438e  bne 0x00094398
ram:00094390  jarl 0x000399a4,lp
ram:00094394  cmp r0,r10
ram:00094396  be 0x000943a8
ram:00094398  LAB_ram_00094398: jarl 0x00093136,lp
ram:0009439c  mov r10,r11
ram:0009439e  mov 0x1,r12
ram:000943a0  st.b r12,0x235e[r11]
ram:000943a4  mov 0x1,r29
ram:000943a6  br 0x000943b8
ram:000943a8  LAB_ram_000943a8: jarl 0x00093136,lp
ram:000943ac  mov r10,r11
ram:000943ae  ld.bu 0x235e[r11],r11
ram:000943b2  cmp r0,r11
ram:000943b4  be 0x000943b8
ram:000943b6  mov 0x1,r29
ram:000943b8  LAB_ram_000943b8: mov r29,r17
ram:000943ba  mov r17,r11
ram:000943bc  zxb r11
ram:000943be  mov r11,r10
ram:000943c0  ld.w 0x4[sp],lp
ram:000943c4  ld.w 0x0[sp],r29
ram:000943c8  add 0x8,sp
ram:000943ca  jmp [lp]
*/
