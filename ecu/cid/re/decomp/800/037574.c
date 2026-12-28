// ring_get @ ram:00037574  (92 bytes)

/* Ring buffer: one byte */

undefined4 ring_get(ushort *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((param_2 == (undefined1 *)0x0) || (param_1[1] == *param_1)) {
    uVar1 = 0;
  }
  else {
    *param_2 = *(undefined1 *)
                (((uint)*param_1 -
                 (((int)(uint)*param_1 >> ((byte)param_1[7] & 0x1f)) << ((byte)param_1[7] & 0x1f)))
                + *(int *)(param_1 + 4));
    *param_1 = *param_1 + 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00037574  mov 0x1,r9
ram:00037576  cmp r0,r7
ram:00037578  be 0x0003758a
ram:0003757a  ld.hu 0x2[r6],r17
ram:0003757e  ld.hu 0x0[r6],r16
ram:00037582  mov r17,r15
ram:00037584  sub r16,r15
ram:00037586  cmp r0,r15
ram:00037588  bne 0x0003758e
ram:0003758a  LAB_ram_0003758a: mov 0x0,r9
ram:0003758c  br 0x000375c8
ram:0003758e  LAB_ram_0003758e: ld.hu 0x0[r6],r14
ram:00037592  ld.hu 0x0[r6],r13
ram:00037596  ld.bu 0xe[r6],r12
ram:0003759a  mov r13,r11
ram:0003759c  sar r12,r11
ram:000375a0  ld.bu 0xe[r6],r10
ram:000375a4  mov r11,r17
ram:000375a6  shl r10,r17
ram:000375aa  mov r14,r16
ram:000375ac  sub r17,r16
ram:000375ae  ld.w 0x8[r6],r14
ram:000375b2  mov r16,r15
ram:000375b4  add r14,r15
ram:000375b6  ld.bu 0x0[r15],r13
ram:000375ba  st.b r13,0x0[r7]
ram:000375be  ld.hu 0x0[r6],r12
ram:000375c2  add 0x1,r12
ram:000375c4  st.h r12,0x0[r6]
ram:000375c8  LAB_ram_000375c8: mov r9,r11
ram:000375ca  zxb r11
ram:000375cc  mov r11,r10
ram:000375ce  jmp [lp]
*/
