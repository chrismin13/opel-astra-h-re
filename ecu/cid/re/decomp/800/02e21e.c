// log_printf @ ram:0002e21e  (290 bytes)

/* Prints one log line when logging runs, the module level is on and no interrupt is active */

void log_printf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (((DAT_ram_010d4b4a == '\0') && (DAT_ram_010801b5 != '\0')) && (DAT_ram_01083d8c != 0)) {
    if ((DAT_ram_01083d92 & *(byte *)(DAT_ram_01083d8c + 1)) == 0) {
      DAT_ram_010d5217 = 0;
    }
    else {
      uStack_c = param_2;
      uStack_8 = param_3;
      uStack_4 = param_4;
      if (DAT_ram_010801b1 == '\0') {
        shell_print(&DAT_ram_000bcdb8);
      }
      log_level_text(DAT_ram_01083d92);
      strcat(&DAT_ram_010d5217,DAT_ram_01083d8c + 2);
      uVar1 = strlen(&DAT_ram_010d5217);
      iVar2 = vsprintf(&DAT_ram_010d5217 + (uVar1 & 0xffff),param_1,&uStack_c,0);
      sprintf(&DAT_ram_010d5217 + ((uVar1 & 0xffff) + iVar2 & 0xffff),&DAT_ram_000bcdba);
      DAT_ram_010801b1 = '\x01';
      shell_print(&DAT_ram_010d5217);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002e21e  addi -0x24,sp,sp
ram:0002e222  st.w r9,0x20[sp]
ram:0002e226  st.w r8,0x1c[sp]
ram:0002e22a  st.w lp,0x10[sp]
ram:0002e22e  st.w r28,0xc[sp]
ram:0002e232  st.w r29,0x8[sp]
ram:0002e236  mov r6,r28
ram:0002e238  st.w r7,0x18[sp]
ram:0002e23c  movhi 0x10d,r0,r17
ram:0002e240  ld.bu 0x4b4a[r17],r17
ram:0002e244  cmp r0,r17
ram:0002e246  bne 0x0002e32e
ram:0002e248  movhi 0x108,r0,r16
ram:0002e24c  ld.bu 0x1b5[r16],r16
ram:0002e250  cmp r0,r16
ram:0002e252  be 0x0002e32e
ram:0002e254  movhi 0x108,r0,r15
ram:0002e258  ld.w 0x3d8c[r15],r15
ram:0002e25c  cmp r0,r15
ram:0002e25e  be 0x0002e32e
ram:0002e260  movhi 0x108,r0,r14
ram:0002e264  ld.w 0x3d8c[r14],r14
ram:0002e268  ld.bu 0x1[r14],r13
ram:0002e26c  movhi 0x108,r0,r12
ram:0002e270  ld.bu 0x3d92[r12],r12
ram:0002e274  mov r12,r11
ram:0002e276  and r13,r11
ram:0002e278  cmp r0,r11
ram:0002e27a  be 0x0002e326
ram:0002e27c  movhi 0x108,r0,r10
ram:0002e280  ld.bu 0x1b1[r10],r10
ram:0002e284  cmp r0,r10
ram:0002e286  bne 0x0002e292
ram:0002e288  mov 0xbcdb8,r6
ram:0002e28e  jarl 0x0002e740,lp
ram:0002e292  LAB_ram_0002e292: movhi 0x108,r0,r17
ram:0002e296  ld.bu 0x3d92[r17],r17
ram:0002e29a  mov r17,r6
ram:0002e29c  jarl 0x0002e656,lp
ram:0002e2a0  movhi 0x108,r0,r16
ram:0002e2a4  ld.w 0x3d8c[r16],r16
ram:0002e2a8  movea 0x2,r16,r7
ram:0002e2ac  mov 0x10d5217,r6
ram:0002e2b2  jarl 0x000b80a6,lp
ram:0002e2b6  mov 0x10d5217,r6
ram:0002e2bc  jarl 0x000b8062,lp
ram:0002e2c0  zxh r10
ram:0002e2c2  mov r10,r29
ram:0002e2c4  movea 0x18,sp,r15
ram:0002e2c8  st.w r15,0x0[sp]
ram:0002e2cc  movea 0x14,sp,r14
ram:0002e2d0  andi 0x7,r14,r13
ram:0002e2d4  st.w r13,0x4[sp]
ram:0002e2d8  mov 0x10d5217,r11
ram:0002e2de  mov r29,r12
ram:0002e2e0  add r11,r12
ram:0002e2e2  mov r12,r6
ram:0002e2e4  mov r28,r7
ram:0002e2e6  movea 0x0,sp,r10
ram:0002e2ea  ld.w 0x0[r10],r8
ram:0002e2ee  ld.w 0x4[r10],r9
ram:0002e2f2  jarl 0x000b74d6,lp
ram:0002e2f6  add r10,r29
ram:0002e2f8  zxh r29
ram:0002e2fa  mov 0x10d5217,r17
ram:0002e300  mov r29,r10
ram:0002e302  add r17,r10
ram:0002e304  mov r10,r6
ram:0002e306  mov 0xbcdba,r7
ram:0002e30c  jarl 0x000b7532,lp
ram:0002e310  mov 0x1,r16
ram:0002e312  movhi 0x108,r0,r1
ram:0002e316  st.b r16,0x1b1[r1]
ram:0002e31a  mov 0x10d5217,r6
ram:0002e320  jarl 0x0002e740,lp
ram:0002e324  br 0x0002e32e
ram:0002e326  LAB_ram_0002e326: movhi 0x10d,r0,r1
ram:0002e32a  st.b r0,0x5217[r1]
ram:0002e32e  LAB_ram_0002e32e: ld.w 0x10[sp],lp
ram:0002e332  ld.w 0x8[sp],r29
ram:0002e336  ld.w 0xc[sp],r28
ram:0002e33a  addi 0x24,sp,sp
ram:0002e33e  jmp [lp]
*/
