// FUN_ram_0007a9f0 @ ram:0007a9f0  (186 bytes)

undefined4 *
FUN_ram_0007a9f0(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4,
                undefined1 param_5,undefined1 param_6)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x120), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d5ef4;
    *param_1 = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &DAT_ram_000d9c94;
    *param_1 = &DAT_ram_000d5fa8;
    param_1[0x44] = param_2;
    param_1[0x45] = 0;
    *(undefined2 *)(param_1 + 0x46) = param_3;
    *(undefined1 *)((int)param_1 + 0x11a) = 0;
    *(undefined1 *)((int)param_1 + 0x11b) = param_4;
    *(undefined1 *)(param_1 + 0x47) = param_5;
    *(undefined1 *)((int)param_1 + 0x11d) = param_6;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0007a9f0  addi -0x18,sp,sp
ram:0007a9f4  st.w lp,0x14[sp]
ram:0007a9f8  st.w r25,0x10[sp]
ram:0007a9fc  st.w r26,0xc[sp]
ram:0007aa00  st.w r27,0x8[sp]
ram:0007aa04  st.w r28,0x4[sp]
ram:0007aa08  st.w r29,0x0[sp]
ram:0007aa0c  mov r7,r27
ram:0007aa0e  mov r8,r29
ram:0007aa10  zxh r29
ram:0007aa12  mov r9,r28
ram:0007aa14  zxb r28
ram:0007aa16  ld.bu 0x18[sp],r26
ram:0007aa1a  ld.bu 0x1c[sp],r25
ram:0007aa1e  cmp r0,r6
ram:0007aa20  bne 0x0007aa32
ram:0007aa22  movea 0x120,r0,r6
ram:0007aa26  jarl 0x000b6166,lp
ram:0007aa2a  mov r10,r11
ram:0007aa2c  mov r11,r6
ram:0007aa2e  cmp r0,r6
ram:0007aa30  be 0x0007aa88
ram:0007aa32  LAB_ram_0007aa32: mov 0xd5ef4,r17
ram:0007aa38  st.w r17,0x0[r6]
ram:0007aa3c  mov 0xd9b94,r16
ram:0007aa42  st.w r16,0x0[r6]
ram:0007aa46  st.b r0,0x4[r6]
ram:0007aa4a  st.b r0,0x5[r6]
ram:0007aa4e  st.h r0,0x6[r6]
ram:0007aa52  mov 0x1,r15
ram:0007aa54  st.b r15,0x8[r6]
ram:0007aa58  mov 0xd9c94,r14
ram:0007aa5e  st.w r14,0x0[r6]
ram:0007aa62  mov 0xd5fa8,r13
ram:0007aa68  st.w r13,0x0[r6]
ram:0007aa6c  st.w r27,0x110[r6]
ram:0007aa70  st.w r0,0x114[r6]
ram:0007aa74  st.h r29,0x118[r6]
ram:0007aa78  st.b r0,0x11a[r6]
ram:0007aa7c  st.b r28,0x11b[r6]
ram:0007aa80  st.b r26,0x11c[r6]
ram:0007aa84  st.b r25,0x11d[r6]
ram:0007aa88  LAB_ram_0007aa88: mov r6,r11
ram:0007aa8a  mov r11,r10
ram:0007aa8c  ld.w 0x14[sp],lp
ram:0007aa90  ld.w 0x0[sp],r29
ram:0007aa94  ld.w 0x4[sp],r28
ram:0007aa98  ld.w 0x8[sp],r27
ram:0007aa9c  ld.w 0xc[sp],r26
ram:0007aaa0  ld.w 0x10[sp],r25
ram:0007aaa4  addi 0x18,sp,sp
ram:0007aaa8  jmp [lp]
*/
