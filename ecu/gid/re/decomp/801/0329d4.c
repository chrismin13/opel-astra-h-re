// FUN_ram_000329d4 @ ram:000329d4  (240 bytes)

bool FUN_ram_000329d4(uint param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  FUN_ram_000bed60(&DAT_ram_01046437);
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("PowerMgr: PowerMgr status (s)\r\n");
      shell_print("Prints the status of the power manager \r\n");
      bVar2 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000be4b2(param_2,&DAT_ram_000c612e);
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"PowerMgr");
    bVar2 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000be4c6(param_2,"powermgr");
    bVar2 = iVar1 == 0;
  }
  else if ((param_1 == 5) &&
          ((iVar1 = FUN_ram_000be4c6("status",&DAT_ram_01046437), iVar1 == 0 ||
           (iVar1 = FUN_ram_000be4c6(&DAT_ram_000c612c,&DAT_ram_01046437), iVar1 == 0)))) {
    FUN_ram_000a7e38();
    bVar2 = true;
  }
  return bVar2;
}


/* ---- disassembly ----
ram:000329d4  add -0x10,sp
ram:000329d6  st.w lp,0xc[sp]
ram:000329da  st.w r27,0x8[sp]
ram:000329de  st.w r28,0x4[sp]
ram:000329e2  st.w r29,0x0[sp]
ram:000329e6  mov r6,r27
ram:000329e8  mov r7,r28
ram:000329ea  mov 0x0,r29
ram:000329ec  mov 0x10463e7,r16
ram:000329f2  addi 0x50,r16,r17
ram:000329f6  mov r17,r6
ram:000329f8  jarl 0x000bed60,lp
ram:000329fc  mov r10,r11
ram:000329fe  sxb r11
ram:00032a00  mov r27,r11
ram:00032a02  cmp 0x3,r11
ram:00032a04  bnc 0x00032a10
ram:00032a06  cmp r0,r11
ram:00032a08  be 0x00032a54
ram:00032a0a  cmp 0x2,r11
ram:00032a0c  be 0x00032a44
ram:00032a0e  br 0x00032aa8
ram:00032a10  LAB_ram_00032a10: cmp 0x4,r11
ram:00032a12  bc 0x00032a1c
ram:00032a14  be 0x00032a2c
ram:00032a16  cmp 0x5,r11
ram:00032a18  be 0x00032a6c
ram:00032a1a  br 0x00032aa8
ram:00032a1c  LAB_ram_00032a1c: mov r28,r6
ram:00032a1e  mov 0xc6184,r7
ram:00032a24  jarl 0x000be4b2,lp
ram:00032a28  mov 0x1,r29
ram:00032a2a  br 0x00032aa8
ram:00032a2c  LAB_ram_00032a2c: mov r28,r6
ram:00032a2e  mov 0xc6190,r7
ram:00032a34  jarl 0x000be4c6,lp
ram:00032a38  mov r10,r11
ram:00032a3a  cmp r0,r11
ram:00032a3c  setfe r11
ram:00032a40  mov r11,r29
ram:00032a42  br 0x00032aa8
ram:00032a44  LAB_ram_00032a44: mov r28,r6
ram:00032a46  mov 0xc612e,r7
ram:00032a4c  jarl 0x000be4b2,lp
ram:00032a50  mov 0x1,r29
ram:00032a52  br 0x00032aa8
ram:00032a54  LAB_ram_00032a54: mov 0xc6138,r6
ram:00032a5a  jarl 0x0002efe2,lp
ram:00032a5e  mov 0xc6158,r6
ram:00032a64  jarl 0x0002efe2,lp
ram:00032a68  mov 0x1,r29
ram:00032a6a  br 0x00032aa8
ram:00032a6c  LAB_ram_00032a6c: mov 0x10463e7,r14
ram:00032a72  addi 0x50,r14,r15
ram:00032a76  mov r15,r7
ram:00032a78  mov 0xc6130,r6
ram:00032a7e  jarl 0x000be4c6,lp
ram:00032a82  cmp r0,r10
ram:00032a84  be 0x00032aa2
ram:00032a86  mov 0x10463e7,r12
ram:00032a8c  addi 0x50,r12,r13
ram:00032a90  mov r13,r7
ram:00032a92  mov 0xc612c,r6
ram:00032a98  jarl 0x000be4c6,lp
ram:00032a9c  mov r10,r11
ram:00032a9e  cmp r0,r11
ram:00032aa0  bne 0x00032aa8
ram:00032aa2  LAB_ram_00032aa2: jarl 0x000a7e38,lp
ram:00032aa6  mov 0x1,r29
ram:00032aa8  LAB_ram_00032aa8: mov r29,r11
ram:00032aaa  zxb r11
ram:00032aac  mov r11,r10
ram:00032aae  ld.w 0xc[sp],lp
ram:00032ab2  ld.w 0x0[sp],r29
ram:00032ab6  ld.w 0x4[sp],r28
ram:00032aba  ld.w 0x8[sp],r27
ram:00032abe  addi 0x10,sp,sp
ram:00032ac2  jmp [lp]
*/
