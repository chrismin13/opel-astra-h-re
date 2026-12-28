// gid_temp_convert @ ram:00046304  (252 bytes)

/* Thermistor / ADC temperature conversion */

int gid_temp_convert(int param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar4 = 0x46fffe00;
  iVar2 = FUN_ram_000c0750(0x3f800000,param_2);
  if (iVar2 != 0) {
    uVar4 = FUN_ram_000c045e(param_2,0x3ba0280a);
    uVar4 = FUN_ram_000c0544(0x40c1999a,uVar4);
    uVar4 = FUN_ram_000c045e(0x3f5391fb,uVar4);
    uVar4 = FUN_ram_000c0548(uVar4,0xbfeb020e);
    uVar4 = FUN_ram_000c045e(0x42af7048,uVar4);
    uVar3 = FUN_ram_000bf894((int)*(char *)(*(int *)(param_3 * 8 + param_1) + 0x1c));
    uVar4 = FUN_ram_000c0544(uVar4,uVar3);
    uVar4 = FUN_ram_000c045e(uVar4,0x42c80000);
  }
  uVar5 = FUN_ram_000bf788(uVar4);
  uVar5 = FUN_ram_000bf608((int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
  sVar1 = FUN_ram_000bf9f2((int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
  return (int)sVar1;
}


/* ---- disassembly ----
ram:00046304  addi -0x18,sp,sp
ram:00046308  st.w lp,0x14[sp]
ram:0004630c  st.w r25,0x10[sp]
ram:00046310  st.w r26,0xc[sp]
ram:00046314  st.w r27,0x8[sp]
ram:00046318  st.w r28,0x4[sp]
ram:0004631c  st.w r29,0x0[sp]
ram:00046320  mov r6,r26
ram:00046322  mov r7,r27
ram:00046324  mov r8,r25
ram:00046326  mov 0x46fffe00,r29
ram:0004632c  mov 0x46fffe00,r28
ram:00046332  movhi 0x3f80,r0,r10
ram:00046336  mov r27,r7
ram:00046338  mov r10,r6
ram:0004633a  jarl 0x000c0750,lp
ram:0004633e  cmp r0,r10
ram:00046340  be 0x000463c4
ram:00046342  mov 0x3ba0280a,r11
ram:00046348  mov r11,r7
ram:0004634a  mov r27,r6
ram:0004634c  jarl 0x000c045e,lp
ram:00046350  mov r10,r11
ram:00046352  mov 0x40c1999a,r12
ram:00046358  mov r11,r7
ram:0004635a  mov r12,r6
ram:0004635c  jarl 0x000c0544,lp
ram:00046360  mov r10,r11
ram:00046362  mov 0x3f5391fb,r12
ram:00046368  mov r11,r7
ram:0004636a  mov r12,r6
ram:0004636c  jarl 0x000c045e,lp
ram:00046370  mov r10,r11
ram:00046372  mov 0xbfeb020e,r29
ram:00046378  mov r29,r7
ram:0004637a  mov r11,r6
ram:0004637c  jarl 0x000c0548,lp
ram:00046380  mov r10,r29
ram:00046382  mov 0x42af7048,r11
ram:00046388  mov r29,r7
ram:0004638a  mov r11,r6
ram:0004638c  jarl 0x000c045e,lp
ram:00046390  mov r10,r29
ram:00046392  mov r25,r15
ram:00046394  shl 0x3,r15
ram:00046396  mov r15,r16
ram:00046398  mov r16,r14
ram:0004639a  add r26,r14
ram:0004639c  ld.w 0x0[r14],r11
ram:000463a0  ld.b 0x1c[r11],r11
ram:000463a4  mov r11,r6
ram:000463a6  jarl 0x000bf894,lp
ram:000463aa  mov r10,r28
ram:000463ac  mov r28,r7
ram:000463ae  mov r29,r6
ram:000463b0  jarl 0x000c0544,lp
ram:000463b4  mov r10,r28
ram:000463b6  movhi 0x42c8,r0,r11
ram:000463ba  mov r11,r7
ram:000463bc  mov r28,r6
ram:000463be  jarl 0x000c045e,lp
ram:000463c2  mov r10,r28
ram:000463c4  LAB_ram_000463c4: mov r28,r6
ram:000463c6  jarl 0x000bf788,lp
ram:000463ca  mov r10,r6
ram:000463cc  mov r11,r7
ram:000463ce  jarl 0x000bf608,lp
ram:000463d2  mov r10,r6
ram:000463d4  mov r11,r7
ram:000463d6  jarl 0x000bf9f2,lp
ram:000463da  mov r10,r11
ram:000463dc  sxh r11
ram:000463de  sxh r11
ram:000463e0  mov r11,r10
ram:000463e2  ld.w 0x14[sp],lp
ram:000463e6  ld.w 0x0[sp],r29
ram:000463ea  ld.w 0x4[sp],r28
ram:000463ee  ld.w 0x8[sp],r27
ram:000463f2  ld.w 0xc[sp],r26
ram:000463f6  ld.w 0x10[sp],r25
ram:000463fa  addi 0x18,sp,sp
ram:000463fe  jmp [lp]
*/
