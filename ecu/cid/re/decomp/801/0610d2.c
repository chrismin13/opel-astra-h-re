// CListWindow_CreateText @ ram:000610d2  (166 bytes)

undefined4 CListWindow_CreateText(int param_1,char *param_2)

{
  undefined4 uVar1;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined2 uStack_1e;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_19;
  undefined4 uStack_10;
  undefined2 *puStack_c;
  
  if (param_2 == (char *)0x0) {
    uVar1 = 0;
  }
  else {
    if (*param_2 == '\0') {
      uStack_19 = 0;
      uStack_10 = 2;
      uStack_1b = (undefined1)*(undefined2 *)(param_1 + 0x4854);
      puStack_c = &uStack_24;
      uStack_24 = 0;
      uStack_22 = 0;
      uStack_20 = 10;
      uStack_1e = 10;
      uStack_1c = (undefined1)*(undefined2 *)(param_1 + 0x4852);
      (**(code **)(*(int *)(param_2 + 0x40) + 0x54))
                (param_2 + *(short *)(*(int *)(param_2 + 0x40) + 0x50) + 0x14,0,0,0,0,0,param_1);
      CCtrl_ApplyTemplate(param_2 + 0x14,&uStack_10);
      *param_2 = '\x01';
    }
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000610d2  addi -0x30,sp,sp
ram:000610d6  st.w lp,0x2c[sp]
ram:000610da  st.w r29,0x28[sp]
ram:000610de  mov r6,r9
ram:000610e0  mov r7,r29
ram:000610e2  cmp r0,r29
ram:000610e4  be 0x00061166
ram:000610e6  ld.bu 0x0[r29],r17
ram:000610ea  cmp r0,r17
ram:000610ec  bne 0x00061162
ram:000610ee  ld.h 0x4854[r9],r16
ram:000610f2  st.b r0,0x17[sp]
ram:000610f6  mov 0x2,r12
ram:000610f8  st.w r12,0x20[sp]
ram:000610fc  st.b r16,0x15[sp]
ram:00061100  movea 0xc,sp,r11
ram:00061104  st.h r0,0xc[sp]
ram:00061108  st.h r0,0xe[sp]
ram:0006110c  mov 0xa,r14
ram:0006110e  ld.w 0x40[r29],r10
ram:00061112  st.h r14,0x10[sp]
ram:00061116  mov 0xa,r13
ram:00061118  st.h r13,0x12[sp]
ram:0006111c  ld.h 0x50[r10],r17
ram:00061120  st.w r11,0x24[sp]
ram:00061124  ld.h 0x4852[r9],r15
ram:00061128  movea 0x14,r29,r6
ram:0006112c  add r17,r6
ram:0006112e  mov 0x0,r7
ram:00061130  st.b r15,0x14[sp]
ram:00061134  st.w r0,0x0[sp]
ram:00061138  st.w r0,0x4[sp]
ram:0006113c  st.w r9,0x8[sp]
ram:00061140  ld.w 0x54[r10],r15
ram:00061144  mov 0x0,r8
ram:00061146  mov 0x0,r9
ram:00061148  mov 0x61150,lp
ram:0006114e  jmp [r15]
ram:00061150  movea 0x14,r29,r6
ram:00061154  movea 0x20,sp,r7
ram:00061158  jarl 0x0004a9cc,lp
ram:0006115c  mov 0x1,r14
ram:0006115e  st.b r14,0x0[r29]
ram:00061162  LAB_ram_00061162: mov 0x1,r10
ram:00061164  br 0x0006116a
ram:00061166  LAB_ram_00061166: mov r29,r10
ram:00061168  zxb r10
ram:0006116a  LAB_ram_0006116a: ld.w 0x28[sp],r29
ram:0006116e  ld.w 0x2c[sp],lp
ram:00061172  addi 0x30,sp,sp
ram:00061176  jmp [lp]
*/
