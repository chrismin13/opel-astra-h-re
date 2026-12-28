// FUN_ram_0003dccc @ ram:0003dccc  (444 bytes)

void FUN_ram_0003dccc(int *param_1,char param_2)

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
      uVar1 = FUN_ram_0003c7e0();
      FUN_ram_0002ed06(uVar1,8);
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
    uVar1 = FUN_ram_0003c7e0();
    FUN_ram_0002ed06(uVar1,8);
    log_printf("CalculateState:Request IDX_KEYGROUP_0 (ECC)");
    cs_post_message(0x24,&uStack_10,8);
  }
  if (param_1[1] == 1) {
    if ((*(char *)(param_1[3] + 0x334) != '\0') || ((*(byte *)(param_1[3] + 0x332) & 4) == 0)) {
      param_1[1] = 2;
      uVar1 = FUN_ram_0003c7e0();
      FUN_ram_0002ed06(uVar1,8);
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
    uVar1 = FUN_ram_0003c7e0();
    FUN_ram_0002ed06(uVar1,8);
    log_printf("CalculateState:Transfer KeyGroup_2 (RCT)");
    uStack_10 = (uint)*(byte *)(param_1[3] + 0x331);
    uStack_c = 2;
    local_14 = 0x7e;
    cs_post_message(0x2b,&local_14,0xc);
  }
  FUN_ram_0003e18e(param_1);
  return;
}


/* ---- disassembly ----
ram:0003dccc  addi -0x14,sp,sp
ram:0003dcd0  st.w lp,0x10[sp]
ram:0003dcd4  st.w r29,0xc[sp]
ram:0003dcd8  mov r6,r29
ram:0003dcda  zxb r7
ram:0003dcdc  ld.w 0x0[r29],r17
ram:0003dce0  cmp 0x1,r17
ram:0003dce2  bne 0x0003dd36
ram:0003dce4  ld.w 0xc[r29],r16
ram:0003dce8  ld.bu 0x334[r16],r15
ram:0003dcec  cmp r0,r15
ram:0003dcee  bne 0x0003dcfc
ram:0003dcf0  ld.w 0xc[r29],r14
ram:0003dcf4  ld.bu 0x331[r14],r13
ram:0003dcf8  cmp 0xa,r13
ram:0003dcfa  be 0x0003dd9a
ram:0003dcfc  LAB_ram_0003dcfc: st.w r0,0x0[r29]
ram:0003dd00  mov 0x3,r12
ram:0003dd02  st.b r12,0x8[r29]
ram:0003dd06  st.b r0,0x8[sp]
ram:0003dd0a  mov 0xc,r11
ram:0003dd0c  st.w r11,0x4[sp]
ram:0003dd10  jarl 0x0003c7e0,lp
ram:0003dd14  mov r10,r6
ram:0003dd16  mov 0x8,r7
ram:0003dd18  jarl 0x0002ed06,lp
ram:0003dd1c  mov 0xca534,r6
ram:0003dd22  jarl 0x0002ed62,lp
ram:0003dd26  movea 0x4,sp,r7
ram:0003dd2a  movea 0x25,r0,r6
ram:0003dd2e  mov 0x8,r8
ram:0003dd30  jarl 0x0003a4e6,lp
ram:0003dd34  br 0x0003dd9a
ram:0003dd36  LAB_ram_0003dd36: ld.w 0x0[r29],r10
ram:0003dd3a  cmp r0,r10
ram:0003dd3c  bne 0x0003dd9a
ram:0003dd3e  mov r7,r17
ram:0003dd40  cmp r0,r17
ram:0003dd42  be 0x0003dd9a
ram:0003dd44  ld.w 0xc[r29],r16
ram:0003dd48  ld.bu 0x334[r16],r15
ram:0003dd4c  cmp r0,r15
ram:0003dd4e  bne 0x0003dd9a
ram:0003dd50  ld.w 0xc[r29],r14
ram:0003dd54  ld.bu 0x331[r14],r13
ram:0003dd58  cmp 0xa,r13
ram:0003dd5a  bne 0x0003dd9a
ram:0003dd5c  mov 0x2,r12
ram:0003dd5e  st.w r12,0x0[r29]
ram:0003dd62  mov 0x3,r11
ram:0003dd64  st.b r11,0x8[r29]
ram:0003dd68  st.b r0,0x8[sp]
ram:0003dd6c  mov 0xc,r10
ram:0003dd6e  st.w r10,0x4[sp]
ram:0003dd72  st.b r0,0x9[sp]
ram:0003dd76  jarl 0x0003c7e0,lp
ram:0003dd7a  mov r10,r6
ram:0003dd7c  mov 0x8,r7
ram:0003dd7e  jarl 0x0002ed06,lp
ram:0003dd82  mov 0xca560,r6
ram:0003dd88  jarl 0x0002ed62,lp
ram:0003dd8c  movea 0x4,sp,r7
ram:0003dd90  movea 0x24,r0,r6
ram:0003dd94  mov 0x8,r8
ram:0003dd96  jarl 0x0003a4e6,lp
ram:0003dd9a  LAB_ram_0003dd9a: addi 0x4,r29,r17
ram:0003dd9e  ld.w 0x0[r17],r16
ram:0003dda2  cmp 0x1,r16
ram:0003dda4  bne 0x0003de04
ram:0003dda6  ld.w 0xc[r29],r15
ram:0003ddaa  ld.bu 0x334[r15],r14
ram:0003ddae  cmp r0,r14
ram:0003ddb0  bne 0x0003ddc2
ram:0003ddb2  ld.w 0xc[r29],r13
ram:0003ddb6  ld.bu 0x332[r13],r11
ram:0003ddba  andi 0x4,r11,r12
ram:0003ddbe  cmp r0,r12
ram:0003ddc0  bne 0x0003de74
ram:0003ddc2  LAB_ram_0003ddc2: addi 0x4,r29,r10
ram:0003ddc6  mov 0x2,r17
ram:0003ddc8  st.w r17,0x0[r10]
ram:0003ddcc  jarl 0x0003c7e0,lp
ram:0003ddd0  mov r10,r6
ram:0003ddd2  mov 0x8,r7
ram:0003ddd4  jarl 0x0002ed06,lp
ram:0003ddd8  mov 0xca50c,r6
ram:0003ddde  jarl 0x0002ed62,lp
ram:0003dde2  movea 0x7e,r0,r16
ram:0003dde6  st.w r16,0x4[sp]
ram:0003ddea  mov 0x2,r15
ram:0003ddec  st.b r15,0x8[sp]
ram:0003ddf0  st.b r0,0x9[sp]
ram:0003ddf4  movea 0x4,sp,r7
ram:0003ddf8  movea 0x24,r0,r6
ram:0003ddfc  mov 0x8,r8
ram:0003ddfe  jarl 0x0003a4e6,lp
ram:0003de02  br 0x0003de74
ram:0003de04  LAB_ram_0003de04: addi 0x4,r29,r14
ram:0003de08  ld.w 0x0[r14],r13
ram:0003de0c  cmp r0,r13
ram:0003de0e  bne 0x0003de74
ram:0003de10  ld.w 0xc[r29],r12
ram:0003de14  ld.bu 0x334[r12],r11
ram:0003de18  cmp r0,r11
ram:0003de1a  bne 0x0003de74
ram:0003de1c  ld.w 0xc[r29],r10
ram:0003de20  ld.bu 0x332[r10],r16
ram:0003de24  andi 0x4,r16,r17
ram:0003de28  cmp r0,r17
ram:0003de2a  be 0x0003de74
ram:0003de2c  addi 0x4,r29,r15
ram:0003de30  mov 0x2,r14
ram:0003de32  st.w r14,0x0[r15]
ram:0003de36  jarl 0x0003c7e0,lp
ram:0003de3a  mov r10,r6
ram:0003de3c  mov 0x8,r7
ram:0003de3e  jarl 0x0002ed06,lp
ram:0003de42  mov 0xca58c,r6
ram:0003de48  jarl 0x0002ed62,lp
ram:0003de4c  ld.w 0xc[r29],r13
ram:0003de50  ld.bu 0x331[r13],r12
ram:0003de54  st.w r12,0x4[sp]
ram:0003de58  mov 0x2,r11
ram:0003de5a  st.b r11,0x8[sp]
ram:0003de5e  movea 0x7e,r0,r10
ram:0003de62  st.w r10,0x0[sp]
ram:0003de66  movea 0x0,sp,r7
ram:0003de6a  movea 0x2b,r0,r6
ram:0003de6e  mov 0xc,r8
ram:0003de70  jarl 0x0003a4e6,lp
ram:0003de74  LAB_ram_0003de74: mov r29,r6
ram:0003de76  jarl 0x0003e18e,lp
ram:0003de7a  ld.w 0x10[sp],lp
ram:0003de7e  ld.w 0xc[sp],r29
ram:0003de82  addi 0x14,sp,sp
ram:0003de86  jmp [lp]
*/
