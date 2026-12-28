// FUN_ram_0002ec9e @ ram:0002ec9e  (200 bytes)

void FUN_ram_0002ec9e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (((DAT_ram_010001b2 != '\0') && (DAT_ram_01046262 == '\0')) && (DAT_ram_010001b5 != '\0')) {
    uStack_c = param_2;
    uStack_8 = param_3;
    uStack_4 = param_4;
    FUN_ram_000be4b2(&DAT_ram_0104692f,"INFO:\t");
    uVar1 = FUN_ram_000be49e(&DAT_ram_0104692f);
    iVar2 = FUN_ram_000bd912(&DAT_ram_0104692f + (uVar1 & 0xffff),param_1,&uStack_c,0);
    FUN_ram_000bd96e(&DAT_ram_0104692f + ((uVar1 & 0xffff) + iVar2 & 0xffff),&DAT_ram_000c3820);
    shell_print(&DAT_ram_0104692f);
  }
  return;
}


/* ---- disassembly ----
ram:0002ec9e  addi -0x24,sp,sp
ram:0002eca2  st.w r9,0x20[sp]
ram:0002eca6  st.w r8,0x1c[sp]
ram:0002ecaa  st.w lp,0x10[sp]
ram:0002ecae  st.w r28,0xc[sp]
ram:0002ecb2  st.w r29,0x8[sp]
ram:0002ecb6  mov r6,r28
ram:0002ecb8  st.w r7,0x18[sp]
ram:0002ecbc  movhi 0x100,r0,r17
ram:0002ecc0  ld.bu 0x1b2[r17],r17
ram:0002ecc4  cmp r0,r17
ram:0002ecc6  be 0x0002ed54
ram:0002ecc8  movhi 0x104,r0,r16
ram:0002eccc  ld.bu 0x6262[r16],r16
ram:0002ecd0  cmp r0,r16
ram:0002ecd2  bne 0x0002ed54
ram:0002ecd4  movhi 0x100,r0,r15
ram:0002ecd8  ld.bu 0x1b5[r15],r15
ram:0002ecdc  cmp r0,r15
ram:0002ecde  be 0x0002ed54
ram:0002ece0  mov 0x104692f,r6
ram:0002ece6  mov 0xc3824,r7
ram:0002ecec  jarl 0x000be4b2,lp
ram:0002ecf0  mov 0x104692f,r6
ram:0002ecf6  jarl 0x000be49e,lp
ram:0002ecfa  zxh r10
ram:0002ecfc  mov r10,r29
ram:0002ecfe  movea 0x18,sp,r14
ram:0002ed02  st.w r14,0x0[sp]
ram:0002ed06  movea 0x14,sp,r13
ram:0002ed0a  andi 0x7,r13,r12
ram:0002ed0e  st.w r12,0x4[sp]
ram:0002ed12  mov 0x104692f,r10
ram:0002ed18  mov r29,r11
ram:0002ed1a  add r10,r11
ram:0002ed1c  mov r11,r6
ram:0002ed1e  mov r28,r7
ram:0002ed20  movea 0x0,sp,r10
ram:0002ed24  ld.w 0x0[r10],r8
ram:0002ed28  ld.w 0x4[r10],r9
ram:0002ed2c  jarl 0x000bd912,lp
ram:0002ed30  add r10,r29
ram:0002ed32  zxh r29
ram:0002ed34  mov 0x104692f,r16
ram:0002ed3a  mov r29,r17
ram:0002ed3c  add r16,r17
ram:0002ed3e  mov r17,r6
ram:0002ed40  mov 0xc3820,r7
ram:0002ed46  jarl 0x000bd96e,lp
ram:0002ed4a  mov 0x104692f,r6
ram:0002ed50  jarl 0x0002efe2,lp
ram:0002ed54  LAB_ram_0002ed54: ld.w 0x10[sp],lp
ram:0002ed58  ld.w 0x8[sp],r29
ram:0002ed5c  ld.w 0xc[sp],r28
ram:0002ed60  addi 0x24,sp,sp
ram:0002ed64  jmp [lp]
*/
