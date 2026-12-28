// FUN_ram_0007bd3a @ ram:0007bd3a  (62 bytes)

undefined4 FUN_ram_0007bd3a(char *param_1)

{
  undefined4 uVar1;
  byte bStack_9;
  
  FUN_ram_0002725c(param_1,&bStack_9);
  if (*param_1 == '\0') {
    if (bStack_9 < 2) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007bd3a  add -0xc,sp
ram:0007bd3c  st.w lp,0x8[sp]
ram:0007bd40  st.w r29,0x4[sp]
ram:0007bd44  mov r6,r29
ram:0007bd46  mov r29,r6
ram:0007bd48  movea 0x3,sp,r7
ram:0007bd4c  jarl 0x0002725c,lp
ram:0007bd50  ld.bu 0x0[r29],r17
ram:0007bd54  cmp r0,r17
ram:0007bd56  bne 0x0007bd68
ram:0007bd58  ld.bu 0x3[sp],r16
ram:0007bd5c  cmp 0x1,r16
ram:0007bd5e  bnh 0x0007bd64
ram:0007bd60  mov 0x0,r11
ram:0007bd62  br 0x0007bd6a
ram:0007bd64  LAB_ram_0007bd64: mov 0x1,r11
ram:0007bd66  br 0x0007bd6a
ram:0007bd68  LAB_ram_0007bd68: mov 0x2,r11
ram:0007bd6a  LAB_ram_0007bd6a: mov r11,r10
ram:0007bd6c  ld.w 0x8[sp],lp
ram:0007bd70  ld.w 0x4[sp],r29
ram:0007bd74  add 0xc,sp
ram:0007bd76  jmp [lp]
*/
