// alarm_left @ ram:00037de8  (126 bytes)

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
ram:00037de8  add -0xc,sp
ram:00037dea  st.w lp,0x8[sp]
ram:00037dee  st.w r28,0x4[sp]
ram:00037df2  st.w r29,0x0[sp]
ram:00037df6  mov r6,r29
ram:00037df8  mov r7,r28
ram:00037dfa  jarl 0x000383e2,lp
ram:00037dfe  mov r10,r11
ram:00037e00  ld.w 0x8[r29],r16
ram:00037e04  mov r11,r17
ram:00037e06  sub r16,r17
ram:00037e08  ld.w 0xc[r29],r15
ram:00037e0c  cmp r15,r17
ram:00037e0e  bc 0x00037e14
ram:00037e10  mov 0x1,r11
ram:00037e12  br 0x00037e54
ram:00037e14  LAB_ram_00037e14: cmp r0,r28
ram:00037e16  be 0x00037e52
ram:00037e18  ld.w 0x8[r29],r13
ram:00037e1c  mov r11,r14
ram:00037e1e  sub r13,r14
ram:00037e20  ld.w 0xc[r29],r11
ram:00037e24  mov r11,r12
ram:00037e26  sub r14,r12
ram:00037e28  st.w r12,0x0[r28]
ram:00037e2c  ld.w 0x0[r28],r10
ram:00037e30  mov r10,r16
ram:00037e32  mulu 0x3c,r16,r0
ram:00037e36  mov r16,r10
ram:00037e38  movea 0x3e8,r0,r13
ram:00037e3c  mov r13,r14
ram:00037e3e  mulu r10,r14,r0
ram:00037e42  mov r14,r15
ram:00037e44  mov r15,r12
ram:00037e46  ori 0xea60,r0,r11
ram:00037e4a  divu r11,r12,r0
ram:00037e4e  st.w r12,0x0[r28]
ram:00037e52  LAB_ram_00037e52: mov 0x0,r11
ram:00037e54  LAB_ram_00037e54: mov r11,r10
ram:00037e56  ld.w 0x8[sp],lp
ram:00037e5a  ld.w 0x0[sp],r29
ram:00037e5e  ld.w 0x4[sp],r28
ram:00037e62  add 0xc,sp
ram:00037e64  jmp [lp]
*/
