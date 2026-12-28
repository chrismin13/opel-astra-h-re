// FUN_ram_00008d56 @ ram:00008d56  (226 bytes)

void FUN_ram_00008d56(void)

{
  int iVar1;
  
  DAT_ram_01044de0 = DAT_ram_01044de0 + 1;
  iVar1 = 0;
  do {
    if (((&DAT_ram_01044ca0)[iVar1 * 4] != 0) &&
       ((uint)(&DAT_ram_01044ca0)[iVar1 * 4] <= DAT_ram_01044de0)) {
      if ((&DAT_ram_01044ca4)[iVar1 * 8] == 0) {
        (&DAT_ram_01044ca0)[iVar1 * 4] = 0;
      }
      else {
        (&DAT_ram_01044ca0)[iVar1 * 4] =
             (&DAT_ram_01044ca0)[iVar1 * 4] + (uint)(ushort)(&DAT_ram_01044ca4)[iVar1 * 8];
      }
      if ('\x02' < (char)(&DAT_ram_01044ca6)[iVar1 * 0x10]) {
        FUN_ram_00008980(iVar1);
      }
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x14);
  return;
}


/* ---- disassembly ----
ram:00008d56  add -0x8,sp
ram:00008d58  st.w lp,0x4[sp]
ram:00008d5c  st.w r29,0x0[sp]
ram:00008d60  mov 0x1044de0,r10
ram:00008d66  ld.w 0x0[r10],r17
ram:00008d6a  add 0x1,r17
ram:00008d6c  st.w r17,0x0[r10]
ram:00008d70  mov 0x0,r29
ram:00008d72  LAB_ram_00008d72: mov r29,r15
ram:00008d74  shl 0x4,r15
ram:00008d76  mov r15,r16
ram:00008d78  mov 0x1044c98,r13
ram:00008d7e  mov r16,r14
ram:00008d80  add r13,r14
ram:00008d82  ld.w 0x8[r14],r12
ram:00008d86  cmp r0,r12
ram:00008d88  be 0x00008e24
ram:00008d8a  mov r29,r10
ram:00008d8c  shl 0x4,r10
ram:00008d8e  mov r10,r11
ram:00008d90  mov 0x1044c98,r16
ram:00008d96  mov r11,r17
ram:00008d98  add r16,r17
ram:00008d9a  movhi 0x104,r0,r15
ram:00008d9e  ld.w 0x4de0[r15],r15
ram:00008da2  ld.w 0x8[r17],r14
ram:00008da6  cmp r15,r14
ram:00008da8  bh 0x00008e24
ram:00008daa  mov r29,r12
ram:00008dac  shl 0x4,r12
ram:00008dae  mov r12,r13
ram:00008db0  mov 0x1044c98,r10
ram:00008db6  mov r13,r11
ram:00008db8  add r10,r11
ram:00008dba  ld.hu 0xc[r11],r17
ram:00008dbe  cmp r0,r17
ram:00008dc0  be 0x00008df2
ram:00008dc2  mov r29,r15
ram:00008dc4  shl 0x4,r15
ram:00008dc6  mov r15,r16
ram:00008dc8  mov 0x1044c98,r13
ram:00008dce  mov r16,r14
ram:00008dd0  add r13,r14
ram:00008dd2  ld.hu 0xc[r14],r12
ram:00008dd6  mov r29,r10
ram:00008dd8  shl 0x4,r10
ram:00008dda  mov r10,r11
ram:00008ddc  mov 0x1044c98,r16
ram:00008de2  mov r11,r17
ram:00008de4  add r16,r17
ram:00008de6  ld.w 0x8[r17],r15
ram:00008dea  add r12,r15
ram:00008dec  st.w r15,0x8[r17]
ram:00008df0  br 0x00008e06
ram:00008df2  LAB_ram_00008df2: mov r29,r13
ram:00008df4  shl 0x4,r13
ram:00008df6  mov r13,r14
ram:00008df8  mov 0x1044c98,r11
ram:00008dfe  mov r14,r12
ram:00008e00  add r11,r12
ram:00008e02  st.w r0,0x8[r12]
ram:00008e06  LAB_ram_00008e06: mov r29,r17
ram:00008e08  shl 0x4,r17
ram:00008e0a  mov r17,r10
ram:00008e0c  mov 0x1044c98,r15
ram:00008e12  mov r10,r16
ram:00008e14  add r15,r16
ram:00008e16  ld.b 0xe[r16],r14
ram:00008e1a  cmp 0x2,r14
ram:00008e1c  ble 0x00008e24
ram:00008e1e  mov r29,r6
ram:00008e20  jarl 0x00008980,lp
ram:00008e24  LAB_ram_00008e24: add 0x1,r29
ram:00008e26  addi -0x14,r29,r0
ram:00008e2a  blt 0x00008d72
ram:00008e2c  ld.w 0x4[sp],lp
ram:00008e30  ld.w 0x0[sp],r29
ram:00008e34  add 0x8,sp
ram:00008e36  jmp [lp]
*/
