// FUN_ram_0007817c @ ram:0007817c  (96 bytes)

undefined4 FUN_ram_0007817c(undefined4 param_1,byte param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte bStack_9;
  
  iVar1 = eeprom_read(DAT_ram_000d5af1,&bStack_9,1);
  if (iVar1 == 2) {
    if (bStack_9 == 0xff) {
      uVar2 = 1;
    }
    else if (param_2 < bStack_9) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0007817c  add -0xc,sp
ram:0007817e  st.w lp,0x8[sp]
ram:00078182  st.w r29,0x4[sp]
ram:00078186  mov r7,r29
ram:00078188  zxb r29
ram:0007818a  movhi 0xd,r0,r17
ram:0007818e  ld.bu 0x5af1[r17],r17
ram:00078192  mov r17,r16
ram:00078194  mov r16,r6
ram:00078196  movea 0x3,sp,r7
ram:0007819a  mov 0x1,r8
ram:0007819c  jarl 0x0006aab0,lp
ram:000781a0  mov r10,r11
ram:000781a2  cmp 0x2,r11
ram:000781a4  bne 0x000781c6
ram:000781a6  ld.bu 0x3[sp],r15
ram:000781aa  addi -0xff,r15,r0
ram:000781ae  bne 0x000781b4
ram:000781b0  mov 0x1,r11
ram:000781b2  br 0x000781c8
ram:000781b4  LAB_ram_000781b4: mov r29,r14
ram:000781b6  ld.bu 0x3[sp],r13
ram:000781ba  cmp r13,r14
ram:000781bc  bnc 0x000781c2
ram:000781be  mov 0x1,r11
ram:000781c0  br 0x000781c8
ram:000781c2  LAB_ram_000781c2: mov 0x0,r11
ram:000781c4  br 0x000781c8
ram:000781c6  LAB_ram_000781c6: mov 0x0,r11
ram:000781c8  LAB_ram_000781c8: mov r11,r12
ram:000781ca  mov r12,r11
ram:000781cc  zxb r11
ram:000781ce  mov r11,r10
ram:000781d0  ld.w 0x8[sp],lp
ram:000781d4  ld.w 0x4[sp],r29
ram:000781d8  add 0xc,sp
ram:000781da  jmp [lp]
*/
