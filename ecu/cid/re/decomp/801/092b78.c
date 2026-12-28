// CFuMain_HasStartPage @ ram:00092b78  (122 bytes)

/* Radio on and audio active, or the radio type shows its own page; inferred: read in the code, not
   tried in the emulator */

undefined4 CFuMain_HasStartPage(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FuMain_get();
  if ((*(char *)(iVar1 + 0x22ef) == '\0') ||
     (iVar1 = FuMain_get(), *(char *)(iVar1 + 0x22ed) == '\0')) {
    iVar1 = FuMain_get();
    if ((*(char *)(iVar1 + 0x22ef) == '\0') &&
       ((iVar1 = radio_type_bit3(), iVar1 != 0 || (iVar1 = radio_type_bit1(), iVar1 != 0)))) {
      iVar1 = FuMain_get();
      *(undefined1 *)(iVar1 + 0x22ee) = 1;
      uVar2 = 1;
    }
    else {
      iVar1 = FuMain_get();
      if (*(char *)(iVar1 + 0x22ee) != '\0') {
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
ram:00092b78  add -0x8,sp
ram:00092b7a  st.w lp,0x4[sp]
ram:00092b7e  st.w r29,0x0[sp]
ram:00092b82  mov 0x0,r29
ram:00092b84  jarl 0x0009192a,lp
ram:00092b88  ld.bu 0x22ef[r10],r10
ram:00092b8c  cmp r0,r10
ram:00092b8e  be 0x00092ba2
ram:00092b90  jarl 0x0009192a,lp
ram:00092b94  mov r10,r11
ram:00092b96  ld.bu 0x22ed[r11],r11
ram:00092b9a  cmp r0,r11
ram:00092b9c  be 0x00092ba2
ram:00092b9e  mov 0x1,r29
ram:00092ba0  br 0x00092bde
ram:00092ba2  LAB_ram_00092ba2: jarl 0x0009192a,lp
ram:00092ba6  ld.bu 0x22ef[r10],r10
ram:00092baa  cmp r0,r10
ram:00092bac  bne 0x00092bce
ram:00092bae  jarl 0x00039236,lp
ram:00092bb2  cmp r0,r10
ram:00092bb4  bne 0x00092bbe
ram:00092bb6  jarl 0x00039202,lp
ram:00092bba  cmp r0,r10
ram:00092bbc  be 0x00092bce
ram:00092bbe  LAB_ram_00092bbe: jarl 0x0009192a,lp
ram:00092bc2  mov r10,r11
ram:00092bc4  mov 0x1,r12
ram:00092bc6  st.b r12,0x22ee[r11]
ram:00092bca  mov 0x1,r29
ram:00092bcc  br 0x00092bde
ram:00092bce  LAB_ram_00092bce: jarl 0x0009192a,lp
ram:00092bd2  mov r10,r11
ram:00092bd4  ld.bu 0x22ee[r11],r11
ram:00092bd8  cmp r0,r11
ram:00092bda  be 0x00092bde
ram:00092bdc  mov 0x1,r29
ram:00092bde  LAB_ram_00092bde: mov r29,r17
ram:00092be0  mov r17,r11
ram:00092be2  zxb r11
ram:00092be4  mov r11,r10
ram:00092be6  ld.w 0x4[sp],lp
ram:00092bea  ld.w 0x0[sp],r29
ram:00092bee  add 0x8,sp
ram:00092bf0  jmp [lp]
*/
