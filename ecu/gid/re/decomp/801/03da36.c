// FUN_ram_0003da36 @ ram:0003da36  (444 bytes)

void FUN_ram_0003da36(int *param_1,char param_2)

{
  undefined4 uVar1;
  undefined4 local_14;
  uint uStack_10;
  undefined1 uStack_c;
  undefined1 uStack_b;
  
  if (*param_1 == 1) {
    if ((*(char *)(param_1[3] + 0x334) != '\0') || (*(char *)(param_1[3] + 0x331) != '\n')) {
      *param_1 = 0;
      *(undefined1 *)(param_1 + 2) = 3;
      uStack_c = 0;
      uStack_10 = 0xc;
      uVar1 = FUN_ram_0003c54a();
      FUN_ram_0002ea64(uVar1,8);
      log_printf("CalculateState:Release IDX_KEYGROUP_0 (ECC)");
      cs_post_message(0x25,&uStack_10,8);
    }
  }
  else if ((((*param_1 == 0) && (param_2 != '\0')) && (*(char *)(param_1[3] + 0x334) == '\0')) &&
          (*(char *)(param_1[3] + 0x331) == '\n')) {
    *param_1 = 2;
    *(undefined1 *)(param_1 + 2) = 3;
    uStack_c = 0;
    uStack_10 = 0xc;
    uStack_b = 0;
    uVar1 = FUN_ram_0003c54a();
    FUN_ram_0002ea64(uVar1,8);
    log_printf("CalculateState:Request IDX_KEYGROUP_0 (ECC)");
    cs_post_message(0x24,&uStack_10,8);
  }
  if (param_1[1] == 1) {
    if ((*(char *)(param_1[3] + 0x334) != '\0') || ((*(byte *)(param_1[3] + 0x332) & 4) == 0)) {
      param_1[1] = 2;
      uVar1 = FUN_ram_0003c54a();
      FUN_ram_0002ea64(uVar1,8);
      log_printf("CalculateState:Request KeyGroup_2 (RCT)");
      uStack_10 = 0x7e;
      uStack_c = 2;
      uStack_b = 0;
      cs_post_message(0x24,&uStack_10,8);
    }
  }
  else if (((param_1[1] == 0) && (*(char *)(param_1[3] + 0x334) == '\0')) &&
          ((*(byte *)(param_1[3] + 0x332) & 4) != 0)) {
    param_1[1] = 2;
    uVar1 = FUN_ram_0003c54a();
    FUN_ram_0002ea64(uVar1,8);
    log_printf("CalculateState:Transfer KeyGroup_2 (RCT)");
    uStack_10 = (uint)*(byte *)(param_1[3] + 0x331);
    uStack_c = 2;
    local_14 = 0x7e;
    cs_post_message(0x2b,&local_14,0xc);
  }
  FUN_ram_0003def8(param_1);
  return;
}


/* ---- disassembly ----
ram:0003da36  addi -0x14,sp,sp
ram:0003da3a  st.w lp,0x10[sp]
ram:0003da3e  st.w r29,0xc[sp]
ram:0003da42  mov r6,r29
ram:0003da44  zxb r7
ram:0003da46  ld.w 0x0[r29],r17
ram:0003da4a  cmp 0x1,r17
ram:0003da4c  bne 0x0003daa0
ram:0003da4e  ld.w 0xc[r29],r16
ram:0003da52  ld.bu 0x334[r16],r15
ram:0003da56  cmp r0,r15
ram:0003da58  bne 0x0003da66
ram:0003da5a  ld.w 0xc[r29],r14
ram:0003da5e  ld.bu 0x331[r14],r13
ram:0003da62  cmp 0xa,r13
ram:0003da64  be 0x0003db04
ram:0003da66  LAB_ram_0003da66: st.w r0,0x0[r29]
ram:0003da6a  mov 0x3,r12
ram:0003da6c  st.b r12,0x8[r29]
ram:0003da70  st.b r0,0x8[sp]
ram:0003da74  mov 0xc,r11
ram:0003da76  st.w r11,0x4[sp]
ram:0003da7a  jarl 0x0003c54a,lp
ram:0003da7e  mov r10,r6
ram:0003da80  mov 0x8,r7
ram:0003da82  jarl 0x0002ea64,lp
ram:0003da86  mov 0xcb38c,r6
ram:0003da8c  jarl 0x0002eac0,lp
ram:0003da90  movea 0x4,sp,r7
ram:0003da94  movea 0x25,r0,r6
ram:0003da98  mov 0x8,r8
ram:0003da9a  jarl 0x0003a250,lp
ram:0003da9e  br 0x0003db04
ram:0003daa0  LAB_ram_0003daa0: ld.w 0x0[r29],r10
ram:0003daa4  cmp r0,r10
ram:0003daa6  bne 0x0003db04
ram:0003daa8  mov r7,r17
ram:0003daaa  cmp r0,r17
ram:0003daac  be 0x0003db04
ram:0003daae  ld.w 0xc[r29],r16
ram:0003dab2  ld.bu 0x334[r16],r15
ram:0003dab6  cmp r0,r15
ram:0003dab8  bne 0x0003db04
ram:0003daba  ld.w 0xc[r29],r14
ram:0003dabe  ld.bu 0x331[r14],r13
ram:0003dac2  cmp 0xa,r13
ram:0003dac4  bne 0x0003db04
ram:0003dac6  mov 0x2,r12
ram:0003dac8  st.w r12,0x0[r29]
ram:0003dacc  mov 0x3,r11
ram:0003dace  st.b r11,0x8[r29]
ram:0003dad2  st.b r0,0x8[sp]
ram:0003dad6  mov 0xc,r10
ram:0003dad8  st.w r10,0x4[sp]
ram:0003dadc  st.b r0,0x9[sp]
ram:0003dae0  jarl 0x0003c54a,lp
ram:0003dae4  mov r10,r6
ram:0003dae6  mov 0x8,r7
ram:0003dae8  jarl 0x0002ea64,lp
ram:0003daec  mov 0xcb3b8,r6
ram:0003daf2  jarl 0x0002eac0,lp
ram:0003daf6  movea 0x4,sp,r7
ram:0003dafa  movea 0x24,r0,r6
ram:0003dafe  mov 0x8,r8
ram:0003db00  jarl 0x0003a250,lp
ram:0003db04  LAB_ram_0003db04: addi 0x4,r29,r17
ram:0003db08  ld.w 0x0[r17],r16
ram:0003db0c  cmp 0x1,r16
ram:0003db0e  bne 0x0003db6e
ram:0003db10  ld.w 0xc[r29],r15
ram:0003db14  ld.bu 0x334[r15],r14
ram:0003db18  cmp r0,r14
ram:0003db1a  bne 0x0003db2c
ram:0003db1c  ld.w 0xc[r29],r13
ram:0003db20  ld.bu 0x332[r13],r11
ram:0003db24  andi 0x4,r11,r12
ram:0003db28  cmp r0,r12
ram:0003db2a  bne 0x0003dbde
ram:0003db2c  LAB_ram_0003db2c: addi 0x4,r29,r10
ram:0003db30  mov 0x2,r17
ram:0003db32  st.w r17,0x0[r10]
ram:0003db36  jarl 0x0003c54a,lp
ram:0003db3a  mov r10,r6
ram:0003db3c  mov 0x8,r7
ram:0003db3e  jarl 0x0002ea64,lp
ram:0003db42  mov 0xcb364,r6
ram:0003db48  jarl 0x0002eac0,lp
ram:0003db4c  movea 0x7e,r0,r16
ram:0003db50  st.w r16,0x4[sp]
ram:0003db54  mov 0x2,r15
ram:0003db56  st.b r15,0x8[sp]
ram:0003db5a  st.b r0,0x9[sp]
ram:0003db5e  movea 0x4,sp,r7
ram:0003db62  movea 0x24,r0,r6
ram:0003db66  mov 0x8,r8
ram:0003db68  jarl 0x0003a250,lp
ram:0003db6c  br 0x0003dbde
ram:0003db6e  LAB_ram_0003db6e: addi 0x4,r29,r14
ram:0003db72  ld.w 0x0[r14],r13
ram:0003db76  cmp r0,r13
ram:0003db78  bne 0x0003dbde
ram:0003db7a  ld.w 0xc[r29],r12
ram:0003db7e  ld.bu 0x334[r12],r11
ram:0003db82  cmp r0,r11
ram:0003db84  bne 0x0003dbde
ram:0003db86  ld.w 0xc[r29],r10
ram:0003db8a  ld.bu 0x332[r10],r16
ram:0003db8e  andi 0x4,r16,r17
ram:0003db92  cmp r0,r17
ram:0003db94  be 0x0003dbde
ram:0003db96  addi 0x4,r29,r15
ram:0003db9a  mov 0x2,r14
ram:0003db9c  st.w r14,0x0[r15]
ram:0003dba0  jarl 0x0003c54a,lp
ram:0003dba4  mov r10,r6
ram:0003dba6  mov 0x8,r7
ram:0003dba8  jarl 0x0002ea64,lp
ram:0003dbac  mov 0xcb3e4,r6
ram:0003dbb2  jarl 0x0002eac0,lp
ram:0003dbb6  ld.w 0xc[r29],r13
ram:0003dbba  ld.bu 0x331[r13],r12
ram:0003dbbe  st.w r12,0x4[sp]
ram:0003dbc2  mov 0x2,r11
ram:0003dbc4  st.b r11,0x8[sp]
ram:0003dbc8  movea 0x7e,r0,r10
ram:0003dbcc  st.w r10,0x0[sp]
ram:0003dbd0  movea 0x0,sp,r7
ram:0003dbd4  movea 0x2b,r0,r6
ram:0003dbd8  mov 0xc,r8
ram:0003dbda  jarl 0x0003a250,lp
ram:0003dbde  LAB_ram_0003dbde: mov r29,r6
ram:0003dbe0  jarl 0x0003def8,lp
ram:0003dbe4  ld.w 0x10[sp],lp
ram:0003dbe8  ld.w 0xc[sp],r29
ram:0003dbec  addi 0x14,sp,sp
ram:0003dbf0  jmp [lp]
*/
