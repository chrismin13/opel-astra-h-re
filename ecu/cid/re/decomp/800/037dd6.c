// alarm_left @ ram:00037dd6  (126 bytes)

/* Alarm due, or milliseconds left */

undefined4 alarm_left(int param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = os_time_ms();
  if ((uint)(iVar1 - *(int *)(param_1 + 8)) < *(uint *)(param_1 + 0xc)) {
    if (param_2 != (uint *)0x0) {
      *param_2 = *(int *)(param_1 + 0xc) - (iVar1 - *(int *)(param_1 + 8));
      *param_2 = (*param_2 * 60000) / 60000;
    }
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00037dd6  add -0xc,sp
ram:00037dd8  st.w lp,0x8[sp]
ram:00037ddc  st.w r28,0x4[sp]
ram:00037de0  st.w r29,0x0[sp]
ram:00037de4  mov r6,r29
ram:00037de6  mov r7,r28
ram:00037de8  jarl 0x000383d0,lp
ram:00037dec  mov r10,r11
ram:00037dee  ld.w 0x8[r29],r16
ram:00037df2  mov r11,r17
ram:00037df4  sub r16,r17
ram:00037df6  ld.w 0xc[r29],r15
ram:00037dfa  cmp r15,r17
ram:00037dfc  bc 0x00037e02
ram:00037dfe  mov 0x1,r11
ram:00037e00  br 0x00037e42
ram:00037e02  LAB_ram_00037e02: cmp r0,r28
ram:00037e04  be 0x00037e40
ram:00037e06  ld.w 0x8[r29],r13
ram:00037e0a  mov r11,r14
ram:00037e0c  sub r13,r14
ram:00037e0e  ld.w 0xc[r29],r11
ram:00037e12  mov r11,r12
ram:00037e14  sub r14,r12
ram:00037e16  st.w r12,0x0[r28]
ram:00037e1a  ld.w 0x0[r28],r10
ram:00037e1e  mov r10,r16
ram:00037e20  mulu 0x3c,r16,r0
ram:00037e24  mov r16,r10
ram:00037e26  movea 0x3e8,r0,r13
ram:00037e2a  mov r13,r14
ram:00037e2c  mulu r10,r14,r0
ram:00037e30  mov r14,r15
ram:00037e32  mov r15,r12
ram:00037e34  ori 0xea60,r0,r11
ram:00037e38  divu r11,r12,r0
ram:00037e3c  st.w r12,0x0[r28]
ram:00037e40  LAB_ram_00037e40: mov 0x0,r11
ram:00037e42  LAB_ram_00037e42: mov r11,r10
ram:00037e44  ld.w 0x8[sp],lp
ram:00037e48  ld.w 0x0[sp],r29
ram:00037e4c  ld.w 0x4[sp],r28
ram:00037e50  add 0xc,sp
ram:00037e52  jmp [lp]
*/
