// CBCFunctionItem_ctor @ ram:00079222  (186 bytes)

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
ram:00079222  addi -0x18,sp,sp
ram:00079226  st.w lp,0x14[sp]
ram:0007922a  st.w r25,0x10[sp]
ram:0007922e  st.w r26,0xc[sp]
ram:00079232  st.w r27,0x8[sp]
ram:00079236  st.w r28,0x4[sp]
ram:0007923a  st.w r29,0x0[sp]
ram:0007923e  mov r7,r27
ram:00079240  mov r8,r29
ram:00079242  zxh r29
ram:00079244  mov r9,r28
ram:00079246  zxb r28
ram:00079248  ld.bu 0x18[sp],r26
ram:0007924c  ld.bu 0x1c[sp],r25
ram:00079250  cmp r0,r6
ram:00079252  bne 0x00079264
ram:00079254  movea 0x120,r0,r6
ram:00079258  jarl 0x000b0a9c,lp
ram:0007925c  mov r10,r11
ram:0007925e  mov r11,r6
ram:00079260  cmp r0,r6
ram:00079262  be 0x000792ba
ram:00079264  LAB_ram_00079264: mov 0xd17b8,r17
ram:0007926a  st.w r17,0x0[r6]
ram:0007926e  mov 0xd5440,r16
ram:00079274  st.w r16,0x0[r6]
ram:00079278  st.b r0,0x4[r6]
ram:0007927c  st.b r0,0x5[r6]
ram:00079280  st.h r0,0x6[r6]
ram:00079284  mov 0x1,r15
ram:00079286  st.b r15,0x8[r6]
ram:0007928a  mov 0xd5540,r14
ram:00079290  st.w r14,0x0[r6]
ram:00079294  mov 0xd186c,r13
ram:0007929a  st.w r13,0x0[r6]
ram:0007929e  st.w r27,0x110[r6]
ram:000792a2  st.w r0,0x114[r6]
ram:000792a6  st.h r29,0x118[r6]
ram:000792aa  st.b r0,0x11a[r6]
ram:000792ae  st.b r28,0x11b[r6]
ram:000792b2  st.b r26,0x11c[r6]
ram:000792b6  st.b r25,0x11d[r6]
ram:000792ba  LAB_ram_000792ba: mov r6,r11
ram:000792bc  mov r11,r10
ram:000792be  ld.w 0x14[sp],lp
ram:000792c2  ld.w 0x0[sp],r29
ram:000792c6  ld.w 0x4[sp],r28
ram:000792ca  ld.w 0x8[sp],r27
ram:000792ce  ld.w 0xc[sp],r26
ram:000792d2  ld.w 0x10[sp],r25
ram:000792d6  addi 0x18,sp,sp
ram:000792da  jmp [lp]
*/
