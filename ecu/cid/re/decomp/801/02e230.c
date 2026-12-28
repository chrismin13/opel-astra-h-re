// log_printf @ ram:0002e230  (290 bytes)

/* Prints one log line when logging runs, the module level is on and no interrupt is active */

void log_printf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (((DAT_ram_010d5472 == '\0') && (DAT_ram_010801b5 != '\0')) && (DAT_ram_01083d8c != 0)) {
    if ((DAT_ram_01083d92 & *(byte *)(DAT_ram_01083d8c + 1)) == 0) {
      DAT_ram_010d5b3f = 0;
    }
    else {
      uStack_c = param_2;
      uStack_8 = param_3;
      uStack_4 = param_4;
      if (DAT_ram_010801b1 == '\0') {
        shell_print(&DAT_ram_000bdc84);
      }
      log_level_text(DAT_ram_01083d92);
      strcat(&DAT_ram_010d5b3f,DAT_ram_01083d8c + 2);
      uVar1 = strlen(&DAT_ram_010d5b3f);
      iVar2 = vsprintf(&DAT_ram_010d5b3f + (uVar1 & 0xffff),param_1,&uStack_c,0);
      sprintf(&DAT_ram_010d5b3f + ((uVar1 & 0xffff) + iVar2 & 0xffff),&DAT_ram_000bdc86);
      DAT_ram_010801b1 = '\x01';
      shell_print(&DAT_ram_010d5b3f);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002e230  addi -0x24,sp,sp
ram:0002e234  st.w r9,0x20[sp]
ram:0002e238  st.w r8,0x1c[sp]
ram:0002e23c  st.w lp,0x10[sp]
ram:0002e240  st.w r28,0xc[sp]
ram:0002e244  st.w r29,0x8[sp]
ram:0002e248  mov r6,r28
ram:0002e24a  st.w r7,0x18[sp]
ram:0002e24e  movhi 0x10d,r0,r17
ram:0002e252  ld.bu 0x5472[r17],r17
ram:0002e256  cmp r0,r17
ram:0002e258  bne 0x0002e340
ram:0002e25a  movhi 0x108,r0,r16
ram:0002e25e  ld.bu 0x1b5[r16],r16
ram:0002e262  cmp r0,r16
ram:0002e264  be 0x0002e340
ram:0002e266  movhi 0x108,r0,r15
ram:0002e26a  ld.w 0x3d8c[r15],r15
ram:0002e26e  cmp r0,r15
ram:0002e270  be 0x0002e340
ram:0002e272  movhi 0x108,r0,r14
ram:0002e276  ld.w 0x3d8c[r14],r14
ram:0002e27a  ld.bu 0x1[r14],r13
ram:0002e27e  movhi 0x108,r0,r12
ram:0002e282  ld.bu 0x3d92[r12],r12
ram:0002e286  mov r12,r11
ram:0002e288  and r13,r11
ram:0002e28a  cmp r0,r11
ram:0002e28c  be 0x0002e338
ram:0002e28e  movhi 0x108,r0,r10
ram:0002e292  ld.bu 0x1b1[r10],r10
ram:0002e296  cmp r0,r10
ram:0002e298  bne 0x0002e2a4
ram:0002e29a  mov 0xbdc84,r6
ram:0002e2a0  jarl 0x0002e752,lp
ram:0002e2a4  LAB_ram_0002e2a4: movhi 0x108,r0,r17
ram:0002e2a8  ld.bu 0x3d92[r17],r17
ram:0002e2ac  mov r17,r6
ram:0002e2ae  jarl 0x0002e668,lp
ram:0002e2b2  movhi 0x108,r0,r16
ram:0002e2b6  ld.w 0x3d8c[r16],r16
ram:0002e2ba  movea 0x2,r16,r7
ram:0002e2be  mov 0x10d5b3f,r6
ram:0002e2c4  jarl 0x000b8f56,lp
ram:0002e2c8  mov 0x10d5b3f,r6
ram:0002e2ce  jarl 0x000b8f12,lp
ram:0002e2d2  zxh r10
ram:0002e2d4  mov r10,r29
ram:0002e2d6  movea 0x18,sp,r15
ram:0002e2da  st.w r15,0x0[sp]
ram:0002e2de  movea 0x14,sp,r14
ram:0002e2e2  andi 0x7,r14,r13
ram:0002e2e6  st.w r13,0x4[sp]
ram:0002e2ea  mov 0x10d5b3f,r11
ram:0002e2f0  mov r29,r12
ram:0002e2f2  add r11,r12
ram:0002e2f4  mov r12,r6
ram:0002e2f6  mov r28,r7
ram:0002e2f8  movea 0x0,sp,r10
ram:0002e2fc  ld.w 0x0[r10],r8
ram:0002e300  ld.w 0x4[r10],r9
ram:0002e304  jarl 0x000b8386,lp
ram:0002e308  add r10,r29
ram:0002e30a  zxh r29
ram:0002e30c  mov 0x10d5b3f,r17
ram:0002e312  mov r29,r10
ram:0002e314  add r17,r10
ram:0002e316  mov r10,r6
ram:0002e318  mov 0xbdc86,r7
ram:0002e31e  jarl 0x000b83e2,lp
ram:0002e322  mov 0x1,r16
ram:0002e324  movhi 0x108,r0,r1
ram:0002e328  st.b r16,0x1b1[r1]
ram:0002e32c  mov 0x10d5b3f,r6
ram:0002e332  jarl 0x0002e752,lp
ram:0002e336  br 0x0002e340
ram:0002e338  LAB_ram_0002e338: movhi 0x10d,r0,r1
ram:0002e33c  st.b r0,0x5b3f[r1]
ram:0002e340  LAB_ram_0002e340: ld.w 0x10[sp],lp
ram:0002e344  ld.w 0x8[sp],r29
ram:0002e348  ld.w 0xc[sp],r28
ram:0002e34c  addi 0x24,sp,sp
ram:0002e350  jmp [lp]
*/
