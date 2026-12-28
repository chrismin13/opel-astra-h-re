// FUN_ram_00037d28 @ ram:00037d28  (92 bytes)

undefined4 FUN_ram_00037d28(ushort *param_1,undefined1 *param_2)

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
ram:00037d28  mov 0x1,r9
ram:00037d2a  cmp r0,r7
ram:00037d2c  be 0x00037d3e
ram:00037d2e  ld.hu 0x2[r6],r17
ram:00037d32  ld.hu 0x0[r6],r16
ram:00037d36  mov r17,r15
ram:00037d38  sub r16,r15
ram:00037d3a  cmp r0,r15
ram:00037d3c  bne 0x00037d42
ram:00037d3e  LAB_ram_00037d3e: mov 0x0,r9
ram:00037d40  br 0x00037d7c
ram:00037d42  LAB_ram_00037d42: ld.hu 0x0[r6],r14
ram:00037d46  ld.hu 0x0[r6],r13
ram:00037d4a  ld.bu 0xe[r6],r12
ram:00037d4e  mov r13,r11
ram:00037d50  sar r12,r11
ram:00037d54  ld.bu 0xe[r6],r10
ram:00037d58  mov r11,r17
ram:00037d5a  shl r10,r17
ram:00037d5e  mov r14,r16
ram:00037d60  sub r17,r16
ram:00037d62  ld.w 0x8[r6],r14
ram:00037d66  mov r16,r15
ram:00037d68  add r14,r15
ram:00037d6a  ld.bu 0x0[r15],r13
ram:00037d6e  st.b r13,0x0[r7]
ram:00037d72  ld.hu 0x0[r6],r12
ram:00037d76  add 0x1,r12
ram:00037d78  st.h r12,0x0[r6]
ram:00037d7c  LAB_ram_00037d7c: mov r9,r11
ram:00037d7e  zxb r11
ram:00037d80  mov r11,r10
ram:00037d82  jmp [lp]
*/
