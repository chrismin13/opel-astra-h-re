// FUN_ram_0006e466 @ ram:0006e466  (294 bytes)

void FUN_ram_0006e466(uint param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_1 < 0x76) {
    if (param_1 == 0x5f) {
      uVar1 = FUN_ram_0006f81a(*param_2);
      FUN_ram_0002ea64(DAT_ram_01029edc,8);
      log_printf("ProcessFuDataExchange returns: %d",uVar1);
    }
    else if (param_1 == 0x74) {
      *(undefined4 *)(*param_2 + 8) = 0;
      DAT_ram_01029ef2 = DAT_ram_01029ef2 + -1;
      FUN_ram_0002ea64(DAT_ram_01029edc,8);
      log_printf("Furucomm MsgHandler. Buffer released. bufferHandle: %x",param_2);
    }
    else if (param_1 == 0x75) {
      FUN_ram_0006f294(param_2);
    }
  }
  else if (param_1 < 0x79) {
    if (param_1 < 0x77) {
      FUN_ram_0006ef52(*param_2);
    }
    else if (param_1 == 0x77) {
      FUN_ram_0006ef32(param_2);
    }
    else {
      uVar1 = FUN_ram_0006fa5a(*param_2,param_2[1],param_2[2]);
      FUN_ram_0002ea64(DAT_ram_01029edc,8);
      log_printf("ProcessFuDataExchangeExternalEcu returns: %d",uVar1);
    }
  }
  else if (param_1 < 0x7a) {
    FUN_ram_0006efb8(param_2);
  }
  else if (param_1 == 0x7a) {
    FUN_ram_0006f18c(param_2);
  }
  else if (param_1 == 0x7b) {
    FUN_ram_0006f24c((char)*param_2);
  }
  return;
}


/* ---- disassembly ----
ram:0006e466  add -0x8,sp
ram:0006e468  st.w lp,0x4[sp]
ram:0006e46c  st.w r29,0x0[sp]
ram:0006e470  mov r7,r29
ram:0006e472  mov r6,r10
ram:0006e474  movea 0x76,r0,r18
ram:0006e478  cmp r18,r10
ram:0006e47a  bnc 0x0006e496
ram:0006e47c  movea 0x5f,r0,r18
ram:0006e480  cmp r18,r10
ram:0006e482  be 0x0006e528
ram:0006e484  movea 0x74,r0,r18
ram:0006e488  cmp r18,r10
ram:0006e48a  be 0x0006e4be
ram:0006e48c  movea 0x75,r0,r18
ram:0006e490  cmp r18,r10
ram:0006e492  be 0x0006e4f2
ram:0006e494  br 0x0006e580
ram:0006e496  LAB_ram_0006e496: movea 0x79,r0,r18
ram:0006e49a  cmp r18,r10
ram:0006e49c  bnc 0x0006e4aa
ram:0006e49e  movea 0x77,r0,r18
ram:0006e4a2  cmp r18,r10
ram:0006e4a4  bc 0x0006e4fa
ram:0006e4a6  be 0x0006e504
ram:0006e4a8  br 0x0006e550
ram:0006e4aa  LAB_ram_0006e4aa: movea 0x7a,r0,r18
ram:0006e4ae  cmp r18,r10
ram:0006e4b0  bc 0x0006e50c
ram:0006e4b2  be 0x0006e514
ram:0006e4b4  movea 0x7b,r0,r18
ram:0006e4b8  cmp r18,r10
ram:0006e4ba  be 0x0006e51c
ram:0006e4bc  br 0x0006e580
ram:0006e4be  LAB_ram_0006e4be: ld.w 0x0[r29],r17
ram:0006e4c2  st.w r0,0x8[r17]
ram:0006e4c6  mov 0x1029ef2,r10
ram:0006e4cc  ld.bu 0x0[r10],r16
ram:0006e4d0  add -0x1,r16
ram:0006e4d2  st.b r16,0x0[r10]
ram:0006e4d6  movhi 0x103,r0,r6
ram:0006e4da  ld.w -0x6124[r6],r6
ram:0006e4de  mov 0x8,r7
ram:0006e4e0  jarl 0x0002ea64,lp
ram:0006e4e4  mov r29,r7
ram:0006e4e6  mov 0xd3dd6,r6
ram:0006e4ec  jarl 0x0002eac0,lp
ram:0006e4f0  br 0x0006e580
ram:0006e4f2  LAB_ram_0006e4f2: mov r29,r6
ram:0006e4f4  jarl 0x0006f294,lp
ram:0006e4f8  br 0x0006e580
ram:0006e4fa  LAB_ram_0006e4fa: ld.w 0x0[r29],r6
ram:0006e4fe  jarl 0x0006ef52,lp
ram:0006e502  br 0x0006e580
ram:0006e504  LAB_ram_0006e504: mov r29,r6
ram:0006e506  jarl 0x0006ef32,lp
ram:0006e50a  br 0x0006e580
ram:0006e50c  LAB_ram_0006e50c: mov r29,r6
ram:0006e50e  jarl 0x0006efb8,lp
ram:0006e512  br 0x0006e580
ram:0006e514  LAB_ram_0006e514: mov r29,r6
ram:0006e516  jarl 0x0006f18c,lp
ram:0006e51a  br 0x0006e580
ram:0006e51c  LAB_ram_0006e51c: ld.bu 0x0[r29],r15
ram:0006e520  mov r15,r6
ram:0006e522  jarl 0x0006f24c,lp
ram:0006e526  br 0x0006e580
ram:0006e528  LAB_ram_0006e528: ld.w 0x0[r29],r6
ram:0006e52c  jarl 0x0006f81a,lp
ram:0006e530  mov r10,r29
ram:0006e532  movhi 0x103,r0,r6
ram:0006e536  ld.w -0x6124[r6],r6
ram:0006e53a  mov 0x8,r7
ram:0006e53c  jarl 0x0002ea64,lp
ram:0006e540  mov r29,r14
ram:0006e542  mov r14,r7
ram:0006e544  mov 0xd3db2,r6
ram:0006e54a  jarl 0x0002eac0,lp
ram:0006e54e  br 0x0006e580
ram:0006e550  LAB_ram_0006e550: mov r29,r10
ram:0006e552  ld.w 0x0[r10],r6
ram:0006e556  ld.w 0x4[r10],r7
ram:0006e55a  ld.w 0x8[r10],r8
ram:0006e55e  jarl 0x0006fa5a,lp
ram:0006e562  mov r10,r29
ram:0006e564  movhi 0x103,r0,r6
ram:0006e568  ld.w -0x6124[r6],r6
ram:0006e56c  mov 0x8,r7
ram:0006e56e  jarl 0x0002ea64,lp
ram:0006e572  mov r29,r13
ram:0006e574  mov r13,r7
ram:0006e576  mov 0xd3e0e,r6
ram:0006e57c  jarl 0x0002eac0,lp
ram:0006e580  LAB_ram_0006e580: ld.w 0x4[sp],lp
ram:0006e584  ld.w 0x0[sp],r29
ram:0006e588  add 0x8,sp
ram:0006e58a  jmp [lp]
*/
