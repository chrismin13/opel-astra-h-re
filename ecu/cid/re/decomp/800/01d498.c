// diag_next_request @ ram:0001d498  (86 bytes)

/* Requests to the GID first, then requests to all */

bool diag_next_request(void)

{
  if (DAT_ram_01083930 == 0) {
    if (DAT_ram_01083934 != 0) {
      DAT_ram_01083938 = DAT_ram_01083934;
    }
  }
  else {
    DAT_ram_01083938 = DAT_ram_01083930;
  }
  return DAT_ram_01083938 != 0;
}


/* ---- disassembly ----
ram:0001d498  movhi 0x108,r0,r17
ram:0001d49c  ld.w 0x3930[r17],r17
ram:0001d4a0  cmp r0,r17
ram:0001d4a2  be 0x0001d4b6
ram:0001d4a4  movhi 0x108,r0,r16
ram:0001d4a8  ld.w 0x3930[r16],r16
ram:0001d4ac  movhi 0x108,r0,r1
ram:0001d4b0  st.w r16,0x3938[r1]
ram:0001d4b4  br 0x0001d4d2
ram:0001d4b6  LAB_ram_0001d4b6: movhi 0x108,r0,r15
ram:0001d4ba  ld.w 0x3934[r15],r15
ram:0001d4be  cmp r0,r15
ram:0001d4c0  be 0x0001d4d2
ram:0001d4c2  movhi 0x108,r0,r14
ram:0001d4c6  ld.w 0x3934[r14],r14
ram:0001d4ca  movhi 0x108,r0,r1
ram:0001d4ce  st.w r14,0x3938[r1]
ram:0001d4d2  LAB_ram_0001d4d2: movhi 0x108,r0,r13
ram:0001d4d6  ld.w 0x3938[r13],r13
ram:0001d4da  cmp r0,r13
ram:0001d4dc  be 0x0001d4e2
ram:0001d4de  mov 0x1,r10
ram:0001d4e0  br 0x0001d4e4
ram:0001d4e2  LAB_ram_0001d4e2: mov 0x0,r10
ram:0001d4e4  LAB_ram_0001d4e4: mov r10,r12
ram:0001d4e6  mov r12,r11
ram:0001d4e8  zxb r11
ram:0001d4ea  mov r11,r10
ram:0001d4ec  jmp [lp]
*/
