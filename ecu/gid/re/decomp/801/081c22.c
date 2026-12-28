// FUN_ram_00081c22 @ ram:00081c22  (602 bytes)

void FUN_ram_00081c22(int param_1,undefined1 *param_2,uint *param_3,byte param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_4 < 4) {
    if (param_4 == 0) {
      uVar1 = CRange_calc_tank_content(param_1);
      uVar3 = FUN_ram_000bfaae(uVar1);
      *param_2 = (char)(uVar3 / 100000);
      *param_3 = (uVar3 % 100000) / 10000;
    }
    else if (param_4 == 1) {
      uVar3 = FUN_ram_000bfaae(*(undefined4 *)(param_1 + 0x480));
      *param_2 = (char)(uVar3 / 100000);
      *param_3 = (uVar3 % 100000) / 10000;
    }
    else if (param_4 < 3) {
      uVar3 = FUN_ram_000bfaae(*(undefined4 *)(param_1 + 0x47c));
      *param_2 = (char)(uVar3 / 100000);
      *param_3 = (uVar3 % 100000) / 10000;
    }
    else {
      uVar1 = FUN_ram_00073590();
      uVar1 = FUN_ram_00074bee(uVar1);
      uVar1 = FUN_ram_000762ac(uVar1);
      uVar1 = FUN_ram_00081738(param_1,uVar1);
      uVar2 = FUN_ram_000c045e(uVar1,0x42c80000);
      uVar3 = FUN_ram_000bfaae(uVar2);
      *param_2 = (char)(uVar3 % 0xff);
      uVar1 = FUN_ram_000c045e(uVar1,0x447a0000);
      uVar3 = FUN_ram_000bfaae(uVar1);
      *param_3 = uVar3 % 10;
    }
  }
  else if (param_4 < 5) {
    uVar1 = FUN_ram_000c045e(*(undefined4 *)(param_1 + 0x518),0x42c80000);
    uVar3 = FUN_ram_000bfaae(uVar1);
    *param_2 = (char)(uVar3 % 0xff);
    uVar1 = FUN_ram_000c045e(*(undefined4 *)(param_1 + 0x518),0x447a0000);
    uVar3 = FUN_ram_000bfaae(uVar1);
    *param_3 = uVar3 % 10;
  }
  else if (param_4 == 5) {
    uVar1 = FUN_ram_000c045e(*(undefined4 *)(param_1 + 0x514),0x42c80000);
    uVar3 = FUN_ram_000bfaae(uVar1);
    *param_2 = (char)(uVar3 % 0xff);
    uVar1 = FUN_ram_000c045e(*(undefined4 *)(param_1 + 0x514),0x447a0000);
    uVar3 = FUN_ram_000bfaae(uVar1);
    *param_3 = uVar3 % 10;
  }
  else if (param_4 < 7) {
    *param_2 = *(char *)(param_1 + 0x4b0) != '\0';
  }
  else if (param_4 == 7) {
    *param_2 = *(char *)(param_1 + 0x540) != '\0';
  }
  return;
}


/* ---- disassembly ----
ram:00081c22  addi -0x14,sp,sp
ram:00081c26  st.w lp,0x10[sp]
ram:00081c2a  st.w r26,0xc[sp]
ram:00081c2e  st.w r27,0x8[sp]
ram:00081c32  st.w r28,0x4[sp]
ram:00081c36  st.w r29,0x0[sp]
ram:00081c3a  mov r6,r29
ram:00081c3c  mov r7,r28
ram:00081c3e  mov r8,r27
ram:00081c40  zxb r9
ram:00081c42  mov r9,r10
ram:00081c44  cmp 0x4,r10
ram:00081c46  bnc 0x00081c54
ram:00081c48  cmp 0x1,r10
ram:00081c4a  bc 0x00081c74
ram:00081c4c  be 0x00081cb4
ram:00081c4e  cmp 0x3,r10
ram:00081c50  bc 0x00081cf2
ram:00081c52  br 0x00081d30
ram:00081c54  LAB_ram_00081c54: cmp 0x5,r10
ram:00081c56  bnc 0x00081c5c
ram:00081c58  jr 0x00081d98
ram:00081c5c  LAB_ram_00081c5c: bne 0x00081c62
ram:00081c5e  jr 0x00081dea
ram:00081c62  LAB_ram_00081c62: cmp 0x7,r10
ram:00081c64  bnc 0x00081c6a
ram:00081c66  jr 0x00081e3c
ram:00081c6a  LAB_ram_00081c6a: bne 0x00081c70
ram:00081c6c  jr 0x00081e50
ram:00081c70  LAB_ram_00081c70: jr 0x00081e62
ram:00081c74  LAB_ram_00081c74: mov r29,r6
ram:00081c76  jarl 0x0008224c,lp
ram:00081c7a  mov r10,r6
ram:00081c7c  jarl 0x000bfaae,lp
ram:00081c80  mov r10,r11
ram:00081c82  mov r11,r17
ram:00081c84  mov 0x186a0,r16
ram:00081c8a  divu r16,r17,r0
ram:00081c8e  mov r17,r15
ram:00081c90  zxb r15
ram:00081c92  st.b r15,0x0[r28]
ram:00081c96  mov r11,r13
ram:00081c98  mov 0x186a0,r12
ram:00081c9e  divu r12,r13,r14
ram:00081ca2  mov r14,r11
ram:00081ca4  movea 0x2710,r0,r10
ram:00081ca8  divu r10,r11,r0
ram:00081cac  st.w r11,0x0[r27]
ram:00081cb0  jr 0x00081e62
ram:00081cb4  LAB_ram_00081cb4: ld.w 0x480[r29],r10
ram:00081cb8  mov r10,r6
ram:00081cba  jarl 0x000bfaae,lp
ram:00081cbe  mov r10,r11
ram:00081cc0  mov r11,r17
ram:00081cc2  mov 0x186a0,r16
ram:00081cc8  divu r16,r17,r0
ram:00081ccc  mov r17,r15
ram:00081cce  zxb r15
ram:00081cd0  st.b r15,0x0[r28]
ram:00081cd4  mov r11,r13
ram:00081cd6  mov 0x186a0,r12
ram:00081cdc  divu r12,r13,r14
ram:00081ce0  mov r14,r11
ram:00081ce2  movea 0x2710,r0,r10
ram:00081ce6  divu r10,r11,r0
ram:00081cea  st.w r11,0x0[r27]
ram:00081cee  jr 0x00081e62
ram:00081cf2  LAB_ram_00081cf2: ld.w 0x47c[r29],r10
ram:00081cf6  mov r10,r6
ram:00081cf8  jarl 0x000bfaae,lp
ram:00081cfc  mov r10,r11
ram:00081cfe  mov r11,r17
ram:00081d00  mov 0x186a0,r16
ram:00081d06  divu r16,r17,r0
ram:00081d0a  mov r17,r15
ram:00081d0c  zxb r15
ram:00081d0e  st.b r15,0x0[r28]
ram:00081d12  mov r11,r13
ram:00081d14  mov 0x186a0,r12
ram:00081d1a  divu r12,r13,r14
ram:00081d1e  mov r14,r11
ram:00081d20  movea 0x2710,r0,r10
ram:00081d24  divu r10,r11,r0
ram:00081d28  st.w r11,0x0[r27]
ram:00081d2c  jr 0x00081e62
ram:00081d30  LAB_ram_00081d30: jarl 0x00073590,lp
ram:00081d34  mov r10,r6
ram:00081d36  jarl 0x00074bee,lp
ram:00081d3a  mov r10,r6
ram:00081d3c  jarl 0x000762ac,lp
ram:00081d40  mov r10,r26
ram:00081d42  mov r29,r6
ram:00081d44  mov r26,r7
ram:00081d46  jarl 0x00081738,lp
ram:00081d4a  mov r10,r11
ram:00081d4c  mov r11,r26
ram:00081d4e  movhi 0x42c8,r0,r11
ram:00081d52  mov r11,r7
ram:00081d54  mov r26,r6
ram:00081d56  jarl 0x000c045e,lp
ram:00081d5a  mov r10,r11
ram:00081d5c  mov r11,r6
ram:00081d5e  jarl 0x000bfaae,lp
ram:00081d62  mov r10,r11
ram:00081d64  mov r11,r16
ram:00081d66  movea 0xff,r0,r15
ram:00081d6a  divu r15,r16,r17
ram:00081d6e  mov r17,r14
ram:00081d70  zxb r14
ram:00081d72  st.b r14,0x0[r28]
ram:00081d76  movhi 0x447a,r0,r11
ram:00081d7a  mov r11,r7
ram:00081d7c  mov r26,r6
ram:00081d7e  jarl 0x000c045e,lp
ram:00081d82  mov r10,r6
ram:00081d84  jarl 0x000bfaae,lp
ram:00081d88  mov r10,r11
ram:00081d8a  mov r11,r12
ram:00081d8c  mov 0xa,r11
ram:00081d8e  divu r11,r12,r13
ram:00081d92  st.w r13,0x0[r27]
ram:00081d96  br 0x00081e62
ram:00081d98  LAB_ram_00081d98: ld.w 0x518[r29],r11
ram:00081d9c  movhi 0x42c8,r0,r12
ram:00081da0  mov r12,r7
ram:00081da2  mov r11,r6
ram:00081da4  jarl 0x000c045e,lp
ram:00081da8  mov r10,r11
ram:00081daa  mov r11,r6
ram:00081dac  jarl 0x000bfaae,lp
ram:00081db0  mov r10,r11
ram:00081db2  mov r11,r17
ram:00081db4  movea 0xff,r0,r16
ram:00081db8  divu r16,r17,r10
ram:00081dbc  mov r10,r15
ram:00081dbe  zxb r15
ram:00081dc0  st.b r15,0x0[r28]
ram:00081dc4  ld.w 0x518[r29],r11
ram:00081dc8  movhi 0x447a,r0,r12
ram:00081dcc  mov r12,r7
ram:00081dce  mov r11,r6
ram:00081dd0  jarl 0x000c045e,lp
ram:00081dd4  mov r10,r6
ram:00081dd6  jarl 0x000bfaae,lp
ram:00081dda  mov r10,r11
ram:00081ddc  mov r11,r13
ram:00081dde  mov 0xa,r12
ram:00081de0  divu r12,r13,r14
ram:00081de4  st.w r14,0x0[r27]
ram:00081de8  br 0x00081e62
ram:00081dea  LAB_ram_00081dea: ld.w 0x514[r29],r11
ram:00081dee  movhi 0x42c8,r0,r12
ram:00081df2  mov r12,r7
ram:00081df4  mov r11,r6
ram:00081df6  jarl 0x000c045e,lp
ram:00081dfa  mov r10,r11
ram:00081dfc  mov r11,r6
ram:00081dfe  jarl 0x000bfaae,lp
ram:00081e02  mov r10,r11
ram:00081e04  mov r11,r10
ram:00081e06  movea 0xff,r0,r17
ram:00081e0a  divu r17,r10,r11
ram:00081e0e  mov r11,r16
ram:00081e10  zxb r16
ram:00081e12  st.b r16,0x0[r28]
ram:00081e16  ld.w 0x514[r29],r11
ram:00081e1a  movhi 0x447a,r0,r12
ram:00081e1e  mov r12,r7
ram:00081e20  mov r11,r6
ram:00081e22  jarl 0x000c045e,lp
ram:00081e26  mov r10,r6
ram:00081e28  jarl 0x000bfaae,lp
ram:00081e2c  mov r10,r11
ram:00081e2e  mov r11,r14
ram:00081e30  mov 0xa,r13
ram:00081e32  divu r13,r14,r15
ram:00081e36  st.w r15,0x0[r27]
ram:00081e3a  br 0x00081e62
ram:00081e3c  LAB_ram_00081e3c: ld.bu 0x4b0[r29],r12
ram:00081e40  cmp r0,r12
ram:00081e42  be 0x00081e48
ram:00081e44  mov 0x1,r10
ram:00081e46  br 0x00081e4a
ram:00081e48  LAB_ram_00081e48: mov 0x0,r10
ram:00081e4a  LAB_ram_00081e4a: st.b r10,0x0[r28]
ram:00081e4e  br 0x00081e62
ram:00081e50  LAB_ram_00081e50: ld.bu 0x540[r29],r11
ram:00081e54  cmp r0,r11
ram:00081e56  be 0x00081e5c
ram:00081e58  mov 0x1,r10
ram:00081e5a  br 0x00081e5e
ram:00081e5c  LAB_ram_00081e5c: mov 0x0,r10
ram:00081e5e  LAB_ram_00081e5e: st.b r10,0x0[r28]
ram:00081e62  LAB_ram_00081e62: ld.w 0x10[sp],lp
ram:00081e66  ld.w 0x0[sp],r29
ram:00081e6a  ld.w 0x4[sp],r28
ram:00081e6e  ld.w 0x8[sp],r27
ram:00081e72  ld.w 0xc[sp],r26
ram:00081e76  addi 0x14,sp,sp
ram:00081e7a  jmp [lp]
*/
