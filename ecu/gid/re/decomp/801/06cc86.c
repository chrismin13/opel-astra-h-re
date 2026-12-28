// FUN_ram_0006cc86 @ ram:0006cc86  (374 bytes)

void FUN_ram_0006cc86(byte *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte local_18;
  byte local_17;
  undefined1 local_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  
  uVar2 = 0xff;
  local_18 = DAT_ram_000d3b6d;
  local_17 = DAT_ram_000d3b6e;
  local_16 = DAT_ram_000d3b6f;
  uStack_15 = DAT_ram_000d3b70;
  uStack_14 = DAT_ram_000d3b71;
  uStack_13 = DAT_ram_000d3b72;
  uVar3 = (*param_1 & 0xf) << 8 | (uint)param_1[1];
  iVar1 = (int)(uint)*param_1 >> 4;
  if (((iVar1 == 4) || (iVar1 - 6U < 2)) || (iVar1 - 9U < 2)) {
    uVar2 = (int)(uint)*param_1 >> 4;
  }
  else if (iVar1 - 9U == 6) {
    cs_post_message(0xed,param_1,6);
    cs_post_message(0xd0,param_1,6);
  }
  else {
    local_18 = *param_1 & 0xf | 0x10;
    local_17 = param_1[1];
    local_16 = 1;
    cs_post_message(0xd0,&local_18,6);
  }
  if (uVar2 < 7) {
    if (uVar2 == 4) {
      FUN_ram_0006cdfc(param_1);
    }
    else if (uVar2 == 6) {
      FUN_ram_0006d1d4(param_1);
    }
  }
  else if (uVar2 == 7) {
    FUN_ram_0006d4fa(uVar3,param_1);
  }
  else if (uVar2 == 9) {
    FUN_ram_0006d968(uVar3,param_1);
  }
  else if (uVar2 == 10) {
    FUN_ram_0006db10(uVar3,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006cc86  addi -0x18,sp,sp
ram:0006cc8a  st.w lp,0x14[sp]
ram:0006cc8e  st.w r27,0x10[sp]
ram:0006cc92  st.w r28,0xc[sp]
ram:0006cc96  st.w r29,0x8[sp]
ram:0006cc9a  mov r6,r29
ram:0006cc9c  movea 0xff,r0,r27
ram:0006cca0  mov 0xd3b6d,r17
ram:0006cca6  movea 0x0,sp,r16
ram:0006ccaa  ld.b 0x0[r17],r15
ram:0006ccae  st.b r15,0x0[r16]
ram:0006ccb2  ld.b 0x1[r17],r14
ram:0006ccb6  st.b r14,0x1[r16]
ram:0006ccba  ld.b 0x2[r17],r13
ram:0006ccbe  st.b r13,0x2[r16]
ram:0006ccc2  ld.b 0x3[r17],r12
ram:0006ccc6  st.b r12,0x3[r16]
ram:0006ccca  ld.b 0x4[r17],r11
ram:0006ccce  st.b r11,0x4[r16]
ram:0006ccd2  ld.b 0x5[r17],r10
ram:0006ccd6  st.b r10,0x5[r16]
ram:0006ccda  ld.bu 0x0[r29],r17
ram:0006ccde  andi 0xf,r17,r16
ram:0006cce2  mov r16,r15
ram:0006cce4  shl 0x8,r15
ram:0006cce6  andi 0xff00,r15,r14
ram:0006ccea  mov r14,r13
ram:0006ccec  zxh r13
ram:0006ccee  mov r13,r28
ram:0006ccf0  addi 0x1,r29,r12
ram:0006ccf4  ld.bu 0x0[r12],r11
ram:0006ccf8  andi 0xff,r11,r10
ram:0006ccfc  or r10,r28
ram:0006ccfe  zxh r28
ram:0006cd00  ld.bu 0x0[r29],r17
ram:0006cd04  mov r17,r10
ram:0006cd06  sar 0x4,r10
ram:0006cd08  cmp 0x4,r10
ram:0006cd0a  be 0x0006cd1e
ram:0006cd0c  add -0x6,r10
ram:0006cd0e  cmp 0x1,r10
ram:0006cd10  bnh 0x0006cd1e
ram:0006cd12  add -0x3,r10
ram:0006cd14  cmp 0x1,r10
ram:0006cd16  bnh 0x0006cd1e
ram:0006cd18  cmp 0x6,r10
ram:0006cd1a  be 0x0006cd32
ram:0006cd1c  br 0x0006cd4c
ram:0006cd1e  LAB_ram_0006cd1e: ld.bu 0x0[r29],r16
ram:0006cd22  mov r16,r15
ram:0006cd24  sar 0x4,r15
ram:0006cd26  andi 0xf,r15,r14
ram:0006cd2a  mov r14,r13
ram:0006cd2c  zxb r13
ram:0006cd2e  mov r13,r27
ram:0006cd30  br 0x0006cd96
ram:0006cd32  LAB_ram_0006cd32: mov r29,r7
ram:0006cd34  movea 0xed,r0,r6
ram:0006cd38  mov 0x6,r8
ram:0006cd3a  jarl 0x0003a250,lp
ram:0006cd3e  mov r29,r7
ram:0006cd40  movea 0xd0,r0,r6
ram:0006cd44  mov 0x6,r8
ram:0006cd46  jarl 0x0003a250,lp
ram:0006cd4a  br 0x0006cd96
ram:0006cd4c  LAB_ram_0006cd4c: movea 0x10,r0,r12
ram:0006cd50  st.b r12,0x0[sp]
ram:0006cd54  ld.bu 0x0[r29],r11
ram:0006cd58  andi 0xf,r11,r10
ram:0006cd5c  ld.bu 0x0[sp],r17
ram:0006cd60  or r10,r17
ram:0006cd62  st.b r17,0x0[sp]
ram:0006cd66  movea 0x0,sp,r15
ram:0006cd6a  addi 0x1,r15,r16
ram:0006cd6e  addi 0x1,r29,r14
ram:0006cd72  ld.bu 0x0[r14],r13
ram:0006cd76  st.b r13,0x0[r16]
ram:0006cd7a  movea 0x0,sp,r11
ram:0006cd7e  addi 0x2,r11,r12
ram:0006cd82  mov 0x1,r10
ram:0006cd84  st.b r10,0x0[r12]
ram:0006cd88  movea 0xd0,r0,r6
ram:0006cd8c  movea 0x0,sp,r7
ram:0006cd90  mov 0x6,r8
ram:0006cd92  jarl 0x0003a250,lp
ram:0006cd96  LAB_ram_0006cd96: mov r27,r10
ram:0006cd98  cmp 0x7,r10
ram:0006cd9a  bnc 0x0006cda6
ram:0006cd9c  cmp 0x4,r10
ram:0006cd9e  be 0x0006cdb4
ram:0006cda0  cmp 0x6,r10
ram:0006cda2  be 0x0006cdbc
ram:0006cda4  br 0x0006cde6
ram:0006cda6  LAB_ram_0006cda6: cmp 0x7,r10
ram:0006cda8  be 0x0006cdc4
ram:0006cdaa  cmp 0x9,r10
ram:0006cdac  be 0x0006cdd0
ram:0006cdae  cmp 0xa,r10
ram:0006cdb0  be 0x0006cddc
ram:0006cdb2  br 0x0006cde6
ram:0006cdb4  LAB_ram_0006cdb4: mov r29,r6
ram:0006cdb6  jarl 0x0006cdfc,lp
ram:0006cdba  br 0x0006cde6
ram:0006cdbc  LAB_ram_0006cdbc: mov r29,r6
ram:0006cdbe  jarl 0x0006d1d4,lp
ram:0006cdc2  br 0x0006cde6
ram:0006cdc4  LAB_ram_0006cdc4: mov r28,r17
ram:0006cdc6  mov r17,r6
ram:0006cdc8  mov r29,r7
ram:0006cdca  jarl 0x0006d4fa,lp
ram:0006cdce  br 0x0006cde6
ram:0006cdd0  LAB_ram_0006cdd0: mov r28,r16
ram:0006cdd2  mov r16,r6
ram:0006cdd4  mov r29,r7
ram:0006cdd6  jarl 0x0006d968,lp
ram:0006cdda  br 0x0006cde6
ram:0006cddc  LAB_ram_0006cddc: mov r28,r15
ram:0006cdde  mov r15,r6
ram:0006cde0  mov r29,r7
ram:0006cde2  jarl 0x0006db10,lp
ram:0006cde6  LAB_ram_0006cde6: ld.w 0x14[sp],lp
ram:0006cdea  ld.w 0x8[sp],r29
ram:0006cdee  ld.w 0xc[sp],r28
ram:0006cdf2  ld.w 0x10[sp],r27
ram:0006cdf6  addi 0x18,sp,sp
ram:0006cdfa  jmp [lp]
*/
