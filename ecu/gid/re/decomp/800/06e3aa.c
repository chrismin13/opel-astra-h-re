// FUN_ram_0006e3aa @ ram:0006e3aa  (294 bytes)

void FUN_ram_0006e3aa(uint param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_1 < 0x76) {
    if (param_1 == 0x5f) {
      uVar1 = FUN_ram_0006f75e(*param_2);
      FUN_ram_0002ed06(DAT_ram_01029db0,8);
      log_printf("ProcessFuDataExchange returns: %d",uVar1);
    }
    else if (param_1 == 0x74) {
      *(undefined4 *)(*param_2 + 8) = 0;
      DAT_ram_01029dc6 = DAT_ram_01029dc6 + -1;
      FUN_ram_0002ed06(DAT_ram_01029db0,8);
      log_printf("Furucomm MsgHandler. Buffer released. bufferHandle: %x",param_2);
    }
    else if (param_1 == 0x75) {
      FUN_ram_0006f1d8(param_2);
    }
  }
  else if (param_1 < 0x79) {
    if (param_1 < 0x77) {
      FUN_ram_0006ee96(*param_2);
    }
    else if (param_1 == 0x77) {
      FUN_ram_0006ee76(param_2);
    }
    else {
      uVar1 = FUN_ram_0006f99e(*param_2,param_2[1],param_2[2]);
      FUN_ram_0002ed06(DAT_ram_01029db0,8);
      log_printf("ProcessFuDataExchangeExternalEcu returns: %d",uVar1);
    }
  }
  else if (param_1 < 0x7a) {
    FUN_ram_0006eefc(param_2);
  }
  else if (param_1 == 0x7a) {
    FUN_ram_0006f0d0(param_2);
  }
  else if (param_1 == 0x7b) {
    FUN_ram_0006f190((char)*param_2);
  }
  return;
}


/* ---- disassembly ----
ram:0006e3aa  add -0x8,sp
ram:0006e3ac  st.w lp,0x4[sp]
ram:0006e3b0  st.w r29,0x0[sp]
ram:0006e3b4  mov r7,r29
ram:0006e3b6  mov r6,r10
ram:0006e3b8  movea 0x76,r0,r18
ram:0006e3bc  cmp r18,r10
ram:0006e3be  bnc 0x0006e3da
ram:0006e3c0  movea 0x5f,r0,r18
ram:0006e3c4  cmp r18,r10
ram:0006e3c6  be 0x0006e46c
ram:0006e3c8  movea 0x74,r0,r18
ram:0006e3cc  cmp r18,r10
ram:0006e3ce  be 0x0006e402
ram:0006e3d0  movea 0x75,r0,r18
ram:0006e3d4  cmp r18,r10
ram:0006e3d6  be 0x0006e436
ram:0006e3d8  br 0x0006e4c4
ram:0006e3da  LAB_ram_0006e3da: movea 0x79,r0,r18
ram:0006e3de  cmp r18,r10
ram:0006e3e0  bnc 0x0006e3ee
ram:0006e3e2  movea 0x77,r0,r18
ram:0006e3e6  cmp r18,r10
ram:0006e3e8  bc 0x0006e43e
ram:0006e3ea  be 0x0006e448
ram:0006e3ec  br 0x0006e494
ram:0006e3ee  LAB_ram_0006e3ee: movea 0x7a,r0,r18
ram:0006e3f2  cmp r18,r10
ram:0006e3f4  bc 0x0006e450
ram:0006e3f6  be 0x0006e458
ram:0006e3f8  movea 0x7b,r0,r18
ram:0006e3fc  cmp r18,r10
ram:0006e3fe  be 0x0006e460
ram:0006e400  br 0x0006e4c4
ram:0006e402  LAB_ram_0006e402: ld.w 0x0[r29],r17
ram:0006e406  st.w r0,0x8[r17]
ram:0006e40a  mov 0x1029dc6,r10
ram:0006e410  ld.bu 0x0[r10],r16
ram:0006e414  add -0x1,r16
ram:0006e416  st.b r16,0x0[r10]
ram:0006e41a  movhi 0x103,r0,r6
ram:0006e41e  ld.w -0x6250[r6],r6
ram:0006e422  mov 0x8,r7
ram:0006e424  jarl 0x0002ed06,lp
ram:0006e428  mov r29,r7
ram:0006e42a  mov 0xd2cce,r6
ram:0006e430  jarl 0x0002ed62,lp
ram:0006e434  br 0x0006e4c4
ram:0006e436  LAB_ram_0006e436: mov r29,r6
ram:0006e438  jarl 0x0006f1d8,lp
ram:0006e43c  br 0x0006e4c4
ram:0006e43e  LAB_ram_0006e43e: ld.w 0x0[r29],r6
ram:0006e442  jarl 0x0006ee96,lp
ram:0006e446  br 0x0006e4c4
ram:0006e448  LAB_ram_0006e448: mov r29,r6
ram:0006e44a  jarl 0x0006ee76,lp
ram:0006e44e  br 0x0006e4c4
ram:0006e450  LAB_ram_0006e450: mov r29,r6
ram:0006e452  jarl 0x0006eefc,lp
ram:0006e456  br 0x0006e4c4
ram:0006e458  LAB_ram_0006e458: mov r29,r6
ram:0006e45a  jarl 0x0006f0d0,lp
ram:0006e45e  br 0x0006e4c4
ram:0006e460  LAB_ram_0006e460: ld.bu 0x0[r29],r15
ram:0006e464  mov r15,r6
ram:0006e466  jarl 0x0006f190,lp
ram:0006e46a  br 0x0006e4c4
ram:0006e46c  LAB_ram_0006e46c: ld.w 0x0[r29],r6
ram:0006e470  jarl 0x0006f75e,lp
ram:0006e474  mov r10,r29
ram:0006e476  movhi 0x103,r0,r6
ram:0006e47a  ld.w -0x6250[r6],r6
ram:0006e47e  mov 0x8,r7
ram:0006e480  jarl 0x0002ed06,lp
ram:0006e484  mov r29,r14
ram:0006e486  mov r14,r7
ram:0006e488  mov 0xd2caa,r6
ram:0006e48e  jarl 0x0002ed62,lp
ram:0006e492  br 0x0006e4c4
ram:0006e494  LAB_ram_0006e494: mov r29,r10
ram:0006e496  ld.w 0x0[r10],r6
ram:0006e49a  ld.w 0x4[r10],r7
ram:0006e49e  ld.w 0x8[r10],r8
ram:0006e4a2  jarl 0x0006f99e,lp
ram:0006e4a6  mov r10,r29
ram:0006e4a8  movhi 0x103,r0,r6
ram:0006e4ac  ld.w -0x6250[r6],r6
ram:0006e4b0  mov 0x8,r7
ram:0006e4b2  jarl 0x0002ed06,lp
ram:0006e4b6  mov r29,r13
ram:0006e4b8  mov r13,r7
ram:0006e4ba  mov 0xd2d06,r6
ram:0006e4c0  jarl 0x0002ed62,lp
ram:0006e4c4  LAB_ram_0006e4c4: ld.w 0x4[sp],lp
ram:0006e4c8  ld.w 0x0[sp],r29
ram:0006e4cc  add 0x8,sp
ram:0006e4ce  jmp [lp]
*/
