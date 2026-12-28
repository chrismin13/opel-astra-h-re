// ring_get @ ram:00037586  (92 bytes)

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
ram:00037586  mov 0x1,r9
ram:00037588  cmp r0,r7
ram:0003758a  be 0x0003759c
ram:0003758c  ld.hu 0x2[r6],r17
ram:00037590  ld.hu 0x0[r6],r16
ram:00037594  mov r17,r15
ram:00037596  sub r16,r15
ram:00037598  cmp r0,r15
ram:0003759a  bne 0x000375a0
ram:0003759c  LAB_ram_0003759c: mov 0x0,r9
ram:0003759e  br 0x000375da
ram:000375a0  LAB_ram_000375a0: ld.hu 0x0[r6],r14
ram:000375a4  ld.hu 0x0[r6],r13
ram:000375a8  ld.bu 0xe[r6],r12
ram:000375ac  mov r13,r11
ram:000375ae  sar r12,r11
ram:000375b2  ld.bu 0xe[r6],r10
ram:000375b6  mov r11,r17
ram:000375b8  shl r10,r17
ram:000375bc  mov r14,r16
ram:000375be  sub r17,r16
ram:000375c0  ld.w 0x8[r6],r14
ram:000375c4  mov r16,r15
ram:000375c6  add r14,r15
ram:000375c8  ld.bu 0x0[r15],r13
ram:000375cc  st.b r13,0x0[r7]
ram:000375d0  ld.hu 0x0[r6],r12
ram:000375d4  add 0x1,r12
ram:000375d6  st.h r12,0x0[r6]
ram:000375da  LAB_ram_000375da: mov r9,r11
ram:000375dc  zxb r11
ram:000375de  mov r11,r10
ram:000375e0  jmp [lp]
*/
