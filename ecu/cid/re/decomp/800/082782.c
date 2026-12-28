// CTimerOptPage_BuildUpdate @ ram:00082782  (152 bytes)

/* Marks the active mode on opening */

undefined2 CTimerOptPage_BuildUpdate(int *param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  
  if (param_2 == 1) {
    (**(code **)(*param_1 + 0x44))((int)*(short *)(*param_1 + 0x40) + (int)param_1);
    iVar2 = FuBC_get();
    param_1[0xff] = *(int *)(iVar2 + 0x22b0);
    CTimerOptPage_SetMode(param_1,param_1[0xff] + 6U & 0xff);
  }
  uVar1 = CWodPage_Build(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00082782  addi -0x14,sp,sp
ram:00082786  st.w lp,0x10[sp]
ram:0008278a  st.w r26,0xc[sp]
ram:0008278e  st.w r27,0x8[sp]
ram:00082792  st.w r28,0x4[sp]
ram:00082796  st.w r29,0x0[sp]
ram:0008279a  mov r6,r29
ram:0008279c  mov r7,r27
ram:0008279e  mov r8,r28
ram:000827a0  zxb r28
ram:000827a2  mov r9,r26
ram:000827a4  cmp 0x1,r27
ram:000827a6  bne 0x000827ec
ram:000827a8  ld.w 0x0[r29],r10
ram:000827ac  addi 0x40,r10,r10
ram:000827b0  ld.h 0x0[r10],r16
ram:000827b4  mov r16,r17
ram:000827b6  add r29,r17
ram:000827b8  mov r17,r6
ram:000827ba  ld.w 0x4[r10],r15
ram:000827be  mov 0x827c6,lp
ram:000827c4  jmp [r15]
ram:000827c6  jarl 0x00071a1c,lp
ram:000827ca  movea 0x1c78,r10,r10
ram:000827ce  ld.w 0x638[r10],r14
ram:000827d2  st.w r14,0x3fc[r29]
ram:000827d6  mov r29,r6
ram:000827d8  ld.w 0x3fc[r29],r12
ram:000827dc  addi 0x6,r12,r13
ram:000827e0  mov r13,r11
ram:000827e2  zxb r11
ram:000827e4  mov r11,r10
ram:000827e6  mov r10,r7
ram:000827e8  jarl 0x0008289e,lp
ram:000827ec  LAB_ram_000827ec: mov r29,r6
ram:000827ee  mov r27,r7
ram:000827f0  mov r28,r17
ram:000827f2  mov r17,r8
ram:000827f4  mov r26,r9
ram:000827f6  jarl 0x0008d038,lp
ram:000827fa  mov r10,r11
ram:000827fc  zxh r11
ram:000827fe  mov r11,r10
ram:00082800  ld.w 0x10[sp],lp
ram:00082804  ld.w 0x0[sp],r29
ram:00082808  ld.w 0x4[sp],r28
ram:0008280c  ld.w 0x8[sp],r27
ram:00082810  ld.w 0xc[sp],r26
ram:00082814  addi 0x14,sp,sp
ram:00082818  jmp [lp]
*/
