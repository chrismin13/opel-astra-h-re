// CBCFunctionItem_ctor @ ram:00078c98  (186 bytes)

/* (function, period ms, unit in front, resettable, long dashes): menu item that shows a value */

undefined4 *
CBCFunctionItem_ctor
          (undefined4 *param_1,undefined4 param_2,undefined2 param_3,undefined1 param_4,
          undefined1 param_5,undefined1 param_6)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x120), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CTextItem256_vt;
    *param_1 = &CWodItem_vt;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &CWodTextItem_vt;
    *param_1 = &CBCFunctionItem_vt;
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
ram:00078c98  addi -0x18,sp,sp
ram:00078c9c  st.w lp,0x14[sp]
ram:00078ca0  st.w r25,0x10[sp]
ram:00078ca4  st.w r26,0xc[sp]
ram:00078ca8  st.w r27,0x8[sp]
ram:00078cac  st.w r28,0x4[sp]
ram:00078cb0  st.w r29,0x0[sp]
ram:00078cb4  mov r7,r27
ram:00078cb6  mov r8,r29
ram:00078cb8  zxh r29
ram:00078cba  mov r9,r28
ram:00078cbc  zxb r28
ram:00078cbe  ld.bu 0x18[sp],r26
ram:00078cc2  ld.bu 0x1c[sp],r25
ram:00078cc6  cmp r0,r6
ram:00078cc8  bne 0x00078cda
ram:00078cca  movea 0x120,r0,r6
ram:00078cce  jarl 0x000afbec,lp
ram:00078cd2  mov r10,r11
ram:00078cd4  mov r11,r6
ram:00078cd6  cmp r0,r6
ram:00078cd8  be 0x00078d30
ram:00078cda  LAB_ram_00078cda: mov 0xd0764,r17
ram:00078ce0  st.w r17,0x0[r6]
ram:00078ce4  mov 0xd42b0,r16
ram:00078cea  st.w r16,0x0[r6]
ram:00078cee  st.b r0,0x4[r6]
ram:00078cf2  st.b r0,0x5[r6]
ram:00078cf6  st.h r0,0x6[r6]
ram:00078cfa  mov 0x1,r15
ram:00078cfc  st.b r15,0x8[r6]
ram:00078d00  mov 0xd43b0,r14
ram:00078d06  st.w r14,0x0[r6]
ram:00078d0a  mov 0xd0818,r13
ram:00078d10  st.w r13,0x0[r6]
ram:00078d14  st.w r27,0x110[r6]
ram:00078d18  st.w r0,0x114[r6]
ram:00078d1c  st.h r29,0x118[r6]
ram:00078d20  st.b r0,0x11a[r6]
ram:00078d24  st.b r28,0x11b[r6]
ram:00078d28  st.b r26,0x11c[r6]
ram:00078d2c  st.b r25,0x11d[r6]
ram:00078d30  LAB_ram_00078d30: mov r6,r11
ram:00078d32  mov r11,r10
ram:00078d34  ld.w 0x14[sp],lp
ram:00078d38  ld.w 0x0[sp],r29
ram:00078d3c  ld.w 0x4[sp],r28
ram:00078d40  ld.w 0x8[sp],r27
ram:00078d44  ld.w 0xc[sp],r26
ram:00078d48  ld.w 0x10[sp],r25
ram:00078d4c  addi 0x18,sp,sp
ram:00078d50  jmp [lp]
*/
