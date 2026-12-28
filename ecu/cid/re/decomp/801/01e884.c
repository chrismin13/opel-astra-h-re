// dtc_shadow2_read @ ram:0001e884  (74 bytes)

/* Unused */

undefined1 dtc_shadow2_read(uint param_1,undefined2 param_2,undefined4 param_3)

{
  if ((param_1 & 0xffff) == 0) {
    DAT_ram_0108000d = 0;
  }
  memcpy(param_3,&dtc_memory + (param_1 & 0xffff),param_2);
  return DAT_ram_0108000d;
}


/* ---- disassembly ----
ram:0001e884  add -0x4,sp
ram:0001e886  st.w lp,0x0[sp]
ram:0001e88a  mov r6,r10
ram:0001e88c  zxh r10
ram:0001e88e  mov r7,r11
ram:0001e890  zxh r11
ram:0001e892  mov r8,r12
ram:0001e894  mov r10,r17
ram:0001e896  cmp r0,r17
ram:0001e898  bne 0x0001e8a2
ram:0001e89a  movhi 0x108,r0,r1
ram:0001e89e  st.b r0,0xd[r1]
ram:0001e8a2  LAB_ram_0001e8a2: mov r12,r6
ram:0001e8a4  mov 0x10d5576,r15
ram:0001e8aa  mov r10,r16
ram:0001e8ac  add r15,r16
ram:0001e8ae  mov r16,r7
ram:0001e8b0  mov r11,r14
ram:0001e8b2  mov r14,r8
ram:0001e8b4  jarl 0x000aacf8,lp
ram:0001e8b8  movhi 0x108,r0,r13
ram:0001e8bc  ld.bu 0xd[r13],r13
ram:0001e8c0  mov r13,r11
ram:0001e8c2  zxb r11
ram:0001e8c4  mov r11,r10
ram:0001e8c6  ld.w 0x0[sp],lp
ram:0001e8ca  add 0x4,sp
ram:0001e8cc  jmp [lp]
*/
