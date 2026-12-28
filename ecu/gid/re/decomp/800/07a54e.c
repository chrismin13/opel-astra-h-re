// FUN_ram_0007a54e @ ram:0007a54e  (186 bytes)

undefined4 *
FUN_ram_0007a54e(undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4,
                undefined1 param_5,undefined1 param_6)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x120), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d4db8;
    *param_1 = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &DAT_ram_000d8a1c;
    *param_1 = &DAT_ram_000d4e6c;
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
ram:0007a54e  addi -0x18,sp,sp
ram:0007a552  st.w lp,0x14[sp]
ram:0007a556  st.w r25,0x10[sp]
ram:0007a55a  st.w r26,0xc[sp]
ram:0007a55e  st.w r27,0x8[sp]
ram:0007a562  st.w r28,0x4[sp]
ram:0007a566  st.w r29,0x0[sp]
ram:0007a56a  mov r7,r27
ram:0007a56c  mov r8,r29
ram:0007a56e  zxh r29
ram:0007a570  mov r9,r28
ram:0007a572  zxb r28
ram:0007a574  ld.bu 0x18[sp],r26
ram:0007a578  ld.bu 0x1c[sp],r25
ram:0007a57c  cmp r0,r6
ram:0007a57e  bne 0x0007a590
ram:0007a580  movea 0x120,r0,r6
ram:0007a584  jarl 0x000b52a6,lp
ram:0007a588  mov r10,r11
ram:0007a58a  mov r11,r6
ram:0007a58c  cmp r0,r6
ram:0007a58e  be 0x0007a5e6
ram:0007a590  LAB_ram_0007a590: mov 0xd4db8,r17
ram:0007a596  st.w r17,0x0[r6]
ram:0007a59a  mov 0xd891c,r16
ram:0007a5a0  st.w r16,0x0[r6]
ram:0007a5a4  st.b r0,0x4[r6]
ram:0007a5a8  st.b r0,0x5[r6]
ram:0007a5ac  st.h r0,0x6[r6]
ram:0007a5b0  mov 0x1,r15
ram:0007a5b2  st.b r15,0x8[r6]
ram:0007a5b6  mov 0xd8a1c,r14
ram:0007a5bc  st.w r14,0x0[r6]
ram:0007a5c0  mov 0xd4e6c,r13
ram:0007a5c6  st.w r13,0x0[r6]
ram:0007a5ca  st.w r27,0x110[r6]
ram:0007a5ce  st.w r0,0x114[r6]
ram:0007a5d2  st.h r29,0x118[r6]
ram:0007a5d6  st.b r0,0x11a[r6]
ram:0007a5da  st.b r28,0x11b[r6]
ram:0007a5de  st.b r26,0x11c[r6]
ram:0007a5e2  st.b r25,0x11d[r6]
ram:0007a5e6  LAB_ram_0007a5e6: mov r6,r11
ram:0007a5e8  mov r11,r10
ram:0007a5ea  ld.w 0x14[sp],lp
ram:0007a5ee  ld.w 0x0[sp],r29
ram:0007a5f2  ld.w 0x4[sp],r28
ram:0007a5f6  ld.w 0x8[sp],r27
ram:0007a5fa  ld.w 0xc[sp],r26
ram:0007a5fe  ld.w 0x10[sp],r25
ram:0007a602  addi 0x18,sp,sp
ram:0007a606  jmp [lp]
*/
