// FUN_ram_000300ea @ ram:000300ea  (476 bytes)

undefined4 FUN_ram_000300ea(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  
  uVar2 = 0;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("CalculateDisplayChecksum: \r\n");
      shell_print("alias: cdc\r\n");
      shell_print("Calculates the checksum for the current picture\r\n");
      shell_print("on the display.\r\n");
      shell_print("arg1 - left position of area to be used in calculation.\r\n");
      shell_print("arg2 - top position of area to be used in calculation.\r\n");
      shell_print("arg3 - right position of area to be used in calculation.\r\n");
      shell_print("arg4 - bottom position of area to be used in calculation.\r\n");
      shell_print("Leave arguments empty to use the complete screen area.\r\n");
      uVar2 = 1;
    }
    else if (param_1 == 2) {
      FUN_ram_000be4b2(param_2,&DAT_ram_000c4448);
      uVar2 = 1;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"CalculateDisplayChecksum");
    uVar2 = 1;
  }
  else if (param_1 == 4) {
    uVar2 = 1;
    iVar1 = FUN_ram_000be4c6(param_2,"calculatedisplaychecksum");
    if ((iVar1 != 0) && (iVar1 = FUN_ram_000be4c6(param_2,&DAT_ram_000c4444), iVar1 != 0)) {
      uVar2 = 0;
    }
  }
  else if (param_1 == 5) {
    local_14 = DAT_ram_000c443c;
    uStack_12 = DAT_ram_000c443e;
    uStack_10 = DAT_ram_000c4440;
    uStack_e = DAT_ram_000c4442;
    if (DAT_ram_01046437 != '\0') {
      local_14 = FUN_ram_00032ca2(&DAT_ram_01046437);
    }
    if (DAT_ram_01046487 != '\0') {
      uStack_12 = FUN_ram_00032ca2(&DAT_ram_01046487);
    }
    if (DAT_ram_010464d7 != '\0') {
      uStack_10 = FUN_ram_00032ca2(&DAT_ram_010464d7);
    }
    if (DAT_ram_01046527 != '\0') {
      uStack_e = FUN_ram_00032ca2(&DAT_ram_01046527);
    }
    FUN_ram_0003a3a2(0xca,&local_14,8);
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000300ea  addi -0x14,sp,sp
ram:000300ee  st.w lp,0x10[sp]
ram:000300f2  st.w r28,0xc[sp]
ram:000300f6  st.w r29,0x8[sp]
ram:000300fa  mov r7,r29
ram:000300fc  mov 0x0,r11
ram:000300fe  mov r6,r10
ram:00030100  cmp 0x3,r10
ram:00030102  bnc 0x00030110
ram:00030104  cmp r0,r10
ram:00030106  be 0x00030174
ram:00030108  cmp 0x2,r10
ram:0003010a  be 0x00030162
ram:0003010c  jr 0x000302ac
ram:00030110  LAB_ram_00030110: cmp 0x4,r10
ram:00030112  bc 0x0003011e
ram:00030114  be 0x00030130
ram:00030116  cmp 0x5,r10
ram:00030118  be 0x000301d2
ram:0003011a  jr 0x000302ac
ram:0003011e  LAB_ram_0003011e: mov r29,r6
ram:00030120  mov 0xc450c,r7
ram:00030126  jarl 0x000be4b2,lp
ram:0003012a  mov 0x1,r11
ram:0003012c  jr 0x000302ac
ram:00030130  LAB_ram_00030130: mov 0x1,r28
ram:00030132  mov r29,r6
ram:00030134  mov 0xc4528,r7
ram:0003013a  jarl 0x000be4c6,lp
ram:0003013e  mov r10,r11
ram:00030140  cmp r0,r11
ram:00030142  be 0x00030158
ram:00030144  mov r29,r6
ram:00030146  mov 0xc4444,r7
ram:0003014c  jarl 0x000be4c6,lp
ram:00030150  mov r10,r11
ram:00030152  cmp r0,r11
ram:00030154  be 0x00030158
ram:00030156  mov 0x0,r28
ram:00030158  LAB_ram_00030158: mov r28,r17
ram:0003015a  zxb r17
ram:0003015c  mov r17,r11
ram:0003015e  jr 0x000302ac
ram:00030162  LAB_ram_00030162: mov r29,r6
ram:00030164  mov 0xc4448,r7
ram:0003016a  jarl 0x000be4b2,lp
ram:0003016e  mov 0x1,r11
ram:00030170  jr 0x000302ac
ram:00030174  LAB_ram_00030174: mov 0xc4544,r6
ram:0003017a  jarl 0x0002efe2,lp
ram:0003017e  mov 0xc4564,r6
ram:00030184  jarl 0x0002efe2,lp
ram:00030188  mov 0xc4488,r6
ram:0003018e  jarl 0x0002efe2,lp
ram:00030192  mov 0xc44bc,r6
ram:00030198  jarl 0x0002efe2,lp
ram:0003019c  mov 0xc44d0,r6
ram:000301a2  jarl 0x0002efe2,lp
ram:000301a6  mov 0xc4574,r6
ram:000301ac  jarl 0x0002efe2,lp
ram:000301b0  mov 0xc45b0,r6
ram:000301b6  jarl 0x0002efe2,lp
ram:000301ba  mov 0xc444c,r6
ram:000301c0  jarl 0x0002efe2,lp
ram:000301c4  mov 0xc45ec,r6
ram:000301ca  jarl 0x0002efe2,lp
ram:000301ce  mov 0x1,r11
ram:000301d0  br 0x000302ac
ram:000301d2  LAB_ram_000301d2: mov 0xc443c,r16
ram:000301d8  movea 0x0,sp,r15
ram:000301dc  ld.h 0x0[r16],r14
ram:000301e0  st.h r14,0x0[r15]
ram:000301e4  ld.h 0x2[r16],r13
ram:000301e8  st.h r13,0x2[r15]
ram:000301ec  ld.h 0x4[r16],r12
ram:000301f0  st.h r12,0x4[r15]
ram:000301f4  ld.h 0x6[r16],r11
ram:000301f8  st.h r11,0x6[r15]
ram:000301fc  mov 0x10463e7,r17
ram:00030202  addi 0x50,r17,r10
ram:00030206  ld.b 0x0[r10],r16
ram:0003020a  cmp r0,r16
ram:0003020c  be 0x00030224
ram:0003020e  mov 0x10463e7,r14
ram:00030214  addi 0x50,r14,r15
ram:00030218  mov r15,r6
ram:0003021a  jarl 0x00032ca2,lp
ram:0003021e  zxh r10
ram:00030220  st.h r10,0x0[sp]
ram:00030224  LAB_ram_00030224: mov 0x10463e7,r12
ram:0003022a  addi 0xa0,r12,r13
ram:0003022e  ld.b 0x0[r13],r11
ram:00030232  cmp r0,r11
ram:00030234  be 0x0003024c
ram:00030236  mov 0x10463e7,r17
ram:0003023c  addi 0xa0,r17,r10
ram:00030240  mov r10,r6
ram:00030242  jarl 0x00032ca2,lp
ram:00030246  zxh r10
ram:00030248  st.h r10,0x2[sp]
ram:0003024c  LAB_ram_0003024c: mov 0x10463e7,r15
ram:00030252  addi 0xf0,r15,r16
ram:00030256  ld.b 0x0[r16],r14
ram:0003025a  cmp r0,r14
ram:0003025c  be 0x00030274
ram:0003025e  mov 0x10463e7,r12
ram:00030264  addi 0xf0,r12,r13
ram:00030268  mov r13,r6
ram:0003026a  jarl 0x00032ca2,lp
ram:0003026e  zxh r10
ram:00030270  st.h r10,0x4[sp]
ram:00030274  LAB_ram_00030274: mov 0x10463e7,r10
ram:0003027a  addi 0x140,r10,r11
ram:0003027e  ld.b 0x0[r11],r17
ram:00030282  cmp r0,r17
ram:00030284  be 0x0003029c
ram:00030286  mov 0x10463e7,r15
ram:0003028c  addi 0x140,r15,r16
ram:00030290  mov r16,r6
ram:00030292  jarl 0x00032ca2,lp
ram:00030296  zxh r10
ram:00030298  st.h r10,0x6[sp]
ram:0003029c  LAB_ram_0003029c: movea 0x0,sp,r7
ram:000302a0  movea 0xca,r0,r6
ram:000302a4  mov 0x8,r8
ram:000302a6  jarl 0x0003a3a2,lp
ram:000302aa  mov 0x1,r11
ram:000302ac  LAB_ram_000302ac: mov r11,r14
ram:000302ae  mov r14,r11
ram:000302b0  zxb r11
ram:000302b2  mov r11,r10
ram:000302b4  ld.w 0x10[sp],lp
ram:000302b8  ld.w 0x8[sp],r29
ram:000302bc  ld.w 0xc[sp],r28
ram:000302c0  addi 0x14,sp,sp
ram:000302c4  jmp [lp]
*/
