// log_printf @ ram:0002ed62  (290 bytes)

/* Module log output */

void log_printf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (((DAT_ram_01045936 == '\0') && (DAT_ram_010001b5 != '\0')) && (DAT_ram_010035b0 != 0)) {
    if ((DAT_ram_010035b6 & *(byte *)(DAT_ram_010035b0 + 1)) == 0) {
      DAT_ram_01046007 = 0;
    }
    else {
      uStack_c = param_2;
      uStack_8 = param_3;
      uStack_4 = param_4;
      if (DAT_ram_010001b1 == '\0') {
        shell_print(&DAT_ram_000c29b4);
      }
      FUN_ram_0002f19a(DAT_ram_010035b6);
      FUN_ram_000bd622(&DAT_ram_01046007,DAT_ram_010035b0 + 2);
      uVar1 = FUN_ram_000bd5de(&DAT_ram_01046007);
      iVar2 = FUN_ram_000bca52(&DAT_ram_01046007 + (uVar1 & 0xffff),param_1,&uStack_c,0);
      FUN_ram_000bcaae(&DAT_ram_01046007 + ((uVar1 & 0xffff) + iVar2 & 0xffff),&DAT_ram_000c29b6);
      DAT_ram_010001b1 = '\x01';
      shell_print(&DAT_ram_01046007);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002ed62  addi -0x24,sp,sp
ram:0002ed66  st.w r9,0x20[sp]
ram:0002ed6a  st.w r8,0x1c[sp]
ram:0002ed6e  st.w lp,0x10[sp]
ram:0002ed72  st.w r28,0xc[sp]
ram:0002ed76  st.w r29,0x8[sp]
ram:0002ed7a  mov r6,r28
ram:0002ed7c  st.w r7,0x18[sp]
ram:0002ed80  movhi 0x104,r0,r17
ram:0002ed84  ld.bu 0x5936[r17],r17
ram:0002ed88  cmp r0,r17
ram:0002ed8a  bne 0x0002ee72
ram:0002ed8c  movhi 0x100,r0,r16
ram:0002ed90  ld.bu 0x1b5[r16],r16
ram:0002ed94  cmp r0,r16
ram:0002ed96  be 0x0002ee72
ram:0002ed98  movhi 0x100,r0,r15
ram:0002ed9c  ld.w 0x35b0[r15],r15
ram:0002eda0  cmp r0,r15
ram:0002eda2  be 0x0002ee72
ram:0002eda4  movhi 0x100,r0,r14
ram:0002eda8  ld.w 0x35b0[r14],r14
ram:0002edac  ld.bu 0x1[r14],r13
ram:0002edb0  movhi 0x100,r0,r12
ram:0002edb4  ld.bu 0x35b6[r12],r12
ram:0002edb8  mov r12,r11
ram:0002edba  and r13,r11
ram:0002edbc  cmp r0,r11
ram:0002edbe  be 0x0002ee6a
ram:0002edc0  movhi 0x100,r0,r10
ram:0002edc4  ld.bu 0x1b1[r10],r10
ram:0002edc8  cmp r0,r10
ram:0002edca  bne 0x0002edd6
ram:0002edcc  mov 0xc29b4,r6
ram:0002edd2  jarl 0x0002f284,lp
ram:0002edd6  LAB_ram_0002edd6: movhi 0x100,r0,r17
ram:0002edda  ld.bu 0x35b6[r17],r17
ram:0002edde  mov r17,r6
ram:0002ede0  jarl 0x0002f19a,lp
ram:0002ede4  movhi 0x100,r0,r16
ram:0002ede8  ld.w 0x35b0[r16],r16
ram:0002edec  movea 0x2,r16,r7
ram:0002edf0  mov 0x1046007,r6
ram:0002edf6  jarl 0x000bd622,lp
ram:0002edfa  mov 0x1046007,r6
ram:0002ee00  jarl 0x000bd5de,lp
ram:0002ee04  zxh r10
ram:0002ee06  mov r10,r29
ram:0002ee08  movea 0x18,sp,r15
ram:0002ee0c  st.w r15,0x0[sp]
ram:0002ee10  movea 0x14,sp,r14
ram:0002ee14  andi 0x7,r14,r13
ram:0002ee18  st.w r13,0x4[sp]
ram:0002ee1c  mov 0x1046007,r11
ram:0002ee22  mov r29,r12
ram:0002ee24  add r11,r12
ram:0002ee26  mov r12,r6
ram:0002ee28  mov r28,r7
ram:0002ee2a  movea 0x0,sp,r10
ram:0002ee2e  ld.w 0x0[r10],r8
ram:0002ee32  ld.w 0x4[r10],r9
ram:0002ee36  jarl 0x000bca52,lp
ram:0002ee3a  add r10,r29
ram:0002ee3c  zxh r29
ram:0002ee3e  mov 0x1046007,r17
ram:0002ee44  mov r29,r10
ram:0002ee46  add r17,r10
ram:0002ee48  mov r10,r6
ram:0002ee4a  mov 0xc29b6,r7
ram:0002ee50  jarl 0x000bcaae,lp
ram:0002ee54  mov 0x1,r16
ram:0002ee56  movhi 0x100,r0,r1
ram:0002ee5a  st.b r16,0x1b1[r1]
ram:0002ee5e  mov 0x1046007,r6
ram:0002ee64  jarl 0x0002f284,lp
ram:0002ee68  br 0x0002ee72
ram:0002ee6a  LAB_ram_0002ee6a: movhi 0x104,r0,r1
ram:0002ee6e  st.b r0,0x6007[r1]
ram:0002ee72  LAB_ram_0002ee72: ld.w 0x10[sp],lp
ram:0002ee76  ld.w 0x8[sp],r29
ram:0002ee7a  ld.w 0xc[sp],r28
ram:0002ee7e  addi 0x24,sp,sp
ram:0002ee82  jmp [lp]
*/
