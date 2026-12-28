// FUN_ram_00040058 @ ram:00040058  (112 bytes)

undefined4 FUN_ram_00040058(char param_1,char *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_4 == '\0') {
    uVar2 = 0x31;
  }
  else if (*param_2 == '\x01') {
    if (param_1 == '\0') {
      iVar1 = FUN_ram_0006a99c(0,0x3a2);
      if (iVar1 == 2) {
        uVar2 = 0x78;
      }
      else {
        iVar1 = FUN_ram_000a9324();
        if (iVar1 == 0) {
          uVar2 = 0x78;
        }
        else {
          FUN_ram_000a65dc();
          FUN_ram_0003ee20();
          uVar2 = 0x22;
        }
      }
    }
    else {
      eeprom_shutdown();
      uVar2 = 0x78;
    }
  }
  else {
    uVar2 = 0x12;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00040058  add -0x4,sp
ram:0004005a  st.w lp,0x0[sp]
ram:0004005e  zxb r6
ram:00040060  zxb r9
ram:00040062  mov r9,r17
ram:00040064  cmp r0,r17
ram:00040066  be 0x000400ba
ram:00040068  ld.bu 0x0[r7],r16
ram:0004006c  cmp 0x1,r16
ram:0004006e  bne 0x000400b4
ram:00040070  mov r6,r15
ram:00040072  cmp r0,r15
ram:00040074  be 0x00040080
ram:00040076  jarl 0x0006a918,lp
ram:0004007a  movea 0x78,r0,r11
ram:0004007e  br 0x000400be
ram:00040080  LAB_ram_00040080: mov 0x0,r6
ram:00040082  movea 0x3a2,r0,r7
ram:00040086  jarl 0x0006a99c,lp
ram:0004008a  mov r10,r11
ram:0004008c  cmp 0x2,r11
ram:0004008e  bne 0x00040096
ram:00040090  movea 0x78,r0,r11
ram:00040094  br 0x000400be
ram:00040096  LAB_ram_00040096: jarl 0x000a9324,lp
ram:0004009a  mov r10,r11
ram:0004009c  cmp r0,r11
ram:0004009e  bne 0x000400a6
ram:000400a0  movea 0x78,r0,r11
ram:000400a4  br 0x000400be
ram:000400a6  LAB_ram_000400a6: jarl 0x000a65dc,lp
ram:000400aa  jarl 0x0003ee20,lp
ram:000400ae  movea 0x22,r0,r11
ram:000400b2  br 0x000400be
ram:000400b4  LAB_ram_000400b4: movea 0x12,r0,r11
ram:000400b8  br 0x000400be
ram:000400ba  LAB_ram_000400ba: movea 0x31,r0,r11
ram:000400be  LAB_ram_000400be: mov r11,r10
ram:000400c0  ld.w 0x0[sp],lp
ram:000400c4  add 0x4,sp
ram:000400c6  jmp [lp]
*/
