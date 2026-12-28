// CFuMain_HasStartPage @ ram:000920ca  (122 bytes)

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
ram:000920ca  add -0x8,sp
ram:000920cc  st.w lp,0x4[sp]
ram:000920d0  st.w r29,0x0[sp]
ram:000920d4  mov 0x0,r29
ram:000920d6  jarl 0x00090e7c,lp
ram:000920da  ld.bu 0x22ef[r10],r10
ram:000920de  cmp r0,r10
ram:000920e0  be 0x000920f4
ram:000920e2  jarl 0x00090e7c,lp
ram:000920e6  mov r10,r11
ram:000920e8  ld.bu 0x22ed[r11],r11
ram:000920ec  cmp r0,r11
ram:000920ee  be 0x000920f4
ram:000920f0  mov 0x1,r29
ram:000920f2  br 0x00092130
ram:000920f4  LAB_ram_000920f4: jarl 0x00090e7c,lp
ram:000920f8  ld.bu 0x22ef[r10],r10
ram:000920fc  cmp r0,r10
ram:000920fe  bne 0x00092120
ram:00092100  jarl 0x00039224,lp
ram:00092104  cmp r0,r10
ram:00092106  bne 0x00092110
ram:00092108  jarl 0x000391f0,lp
ram:0009210c  cmp r0,r10
ram:0009210e  be 0x00092120
ram:00092110  LAB_ram_00092110: jarl 0x00090e7c,lp
ram:00092114  mov r10,r11
ram:00092116  mov 0x1,r12
ram:00092118  st.b r12,0x22ee[r11]
ram:0009211c  mov 0x1,r29
ram:0009211e  br 0x00092130
ram:00092120  LAB_ram_00092120: jarl 0x00090e7c,lp
ram:00092124  mov r10,r11
ram:00092126  ld.bu 0x22ee[r11],r11
ram:0009212a  cmp r0,r11
ram:0009212c  be 0x00092130
ram:0009212e  mov 0x1,r29
ram:00092130  LAB_ram_00092130: mov r29,r17
ram:00092132  mov r17,r11
ram:00092134  zxb r11
ram:00092136  mov r11,r10
ram:00092138  ld.w 0x4[sp],lp
ram:0009213c  ld.w 0x0[sp],r29
ram:00092140  add 0x8,sp
ram:00092142  jmp [lp]
*/
