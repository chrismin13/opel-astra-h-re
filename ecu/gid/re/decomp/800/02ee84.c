// FUN_ram_0002ee84 @ ram:0002ee84  (188 bytes)

void FUN_ram_0002ee84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((DAT_ram_01045936 == '\0') && (DAT_ram_010001b5 != '\0')) {
    uStack_c = param_2;
    uStack_8 = param_3;
    uStack_4 = param_4;
    FUN_ram_000bd5f2(&DAT_ram_01046007,"CRITICAL:\t");
    uVar1 = FUN_ram_000bd5de(&DAT_ram_01046007);
    iVar2 = FUN_ram_000bca52(&DAT_ram_01046007 + (uVar1 & 0xffff),param_1,&uStack_c,0);
    FUN_ram_000bcaae(&DAT_ram_01046007 + ((uVar1 & 0xffff) + iVar2 & 0xffff),&DAT_ram_000c29b8);
    shell_print(&DAT_ram_01046007);
  }
  return;
}


/* ---- disassembly ----
ram:0002ee84  addi -0x24,sp,sp
ram:0002ee88  st.w r9,0x20[sp]
ram:0002ee8c  st.w r8,0x1c[sp]
ram:0002ee90  st.w lp,0x10[sp]
ram:0002ee94  st.w r28,0xc[sp]
ram:0002ee98  st.w r29,0x8[sp]
ram:0002ee9c  mov r6,r28
ram:0002ee9e  st.w r7,0x18[sp]
ram:0002eea2  movhi 0x104,r0,r17
ram:0002eea6  ld.bu 0x5936[r17],r17
ram:0002eeaa  cmp r0,r17
ram:0002eeac  bne 0x0002ef2e
ram:0002eeae  movhi 0x100,r0,r16
ram:0002eeb2  ld.bu 0x1b5[r16],r16
ram:0002eeb6  cmp r0,r16
ram:0002eeb8  be 0x0002ef2e
ram:0002eeba  mov 0x1046007,r6
ram:0002eec0  mov 0xc29bc,r7
ram:0002eec6  jarl 0x000bd5f2,lp
ram:0002eeca  mov 0x1046007,r6
ram:0002eed0  jarl 0x000bd5de,lp
ram:0002eed4  zxh r10
ram:0002eed6  mov r10,r29
ram:0002eed8  movea 0x18,sp,r15
ram:0002eedc  st.w r15,0x0[sp]
ram:0002eee0  movea 0x14,sp,r14
ram:0002eee4  andi 0x7,r14,r13
ram:0002eee8  st.w r13,0x4[sp]
ram:0002eeec  mov 0x1046007,r11
ram:0002eef2  mov r29,r12
ram:0002eef4  add r11,r12
ram:0002eef6  mov r12,r6
ram:0002eef8  mov r28,r7
ram:0002eefa  movea 0x0,sp,r10
ram:0002eefe  ld.w 0x0[r10],r8
ram:0002ef02  ld.w 0x4[r10],r9
ram:0002ef06  jarl 0x000bca52,lp
ram:0002ef0a  add r10,r29
ram:0002ef0c  zxh r29
ram:0002ef0e  mov 0x1046007,r17
ram:0002ef14  mov r29,r10
ram:0002ef16  add r17,r10
ram:0002ef18  mov r10,r6
ram:0002ef1a  mov 0xc29b8,r7
ram:0002ef20  jarl 0x000bcaae,lp
ram:0002ef24  mov 0x1046007,r6
ram:0002ef2a  jarl 0x0002f284,lp
ram:0002ef2e  LAB_ram_0002ef2e: ld.w 0x10[sp],lp
ram:0002ef32  ld.w 0x8[sp],r29
ram:0002ef36  ld.w 0xc[sp],r28
ram:0002ef3a  addi 0x24,sp,sp
ram:0002ef3e  jmp [lp]
*/
