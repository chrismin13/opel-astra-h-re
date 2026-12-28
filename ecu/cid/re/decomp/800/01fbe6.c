// diag_ls_next_request @ ram:0001fbe6  (86 bytes)

/* Next waiting LS-CAN request */

bool diag_ls_next_request(void)

{
  if (DAT_ram_01083b14 == 0) {
    if (DAT_ram_01083b18 != 0) {
      DAT_ram_01083b1c = DAT_ram_01083b18;
    }
  }
  else {
    DAT_ram_01083b1c = DAT_ram_01083b14;
  }
  return DAT_ram_01083b1c != 0;
}


/* ---- disassembly ----
ram:0001fbe6  movhi 0x108,r0,r17
ram:0001fbea  ld.w 0x3b14[r17],r17
ram:0001fbee  cmp r0,r17
ram:0001fbf0  be 0x0001fc04
ram:0001fbf2  movhi 0x108,r0,r16
ram:0001fbf6  ld.w 0x3b14[r16],r16
ram:0001fbfa  movhi 0x108,r0,r1
ram:0001fbfe  st.w r16,0x3b1c[r1]
ram:0001fc02  br 0x0001fc20
ram:0001fc04  LAB_ram_0001fc04: movhi 0x108,r0,r15
ram:0001fc08  ld.w 0x3b18[r15],r15
ram:0001fc0c  cmp r0,r15
ram:0001fc0e  be 0x0001fc20
ram:0001fc10  movhi 0x108,r0,r14
ram:0001fc14  ld.w 0x3b18[r14],r14
ram:0001fc18  movhi 0x108,r0,r1
ram:0001fc1c  st.w r14,0x3b1c[r1]
ram:0001fc20  LAB_ram_0001fc20: movhi 0x108,r0,r13
ram:0001fc24  ld.w 0x3b1c[r13],r13
ram:0001fc28  cmp r0,r13
ram:0001fc2a  be 0x0001fc30
ram:0001fc2c  mov 0x1,r10
ram:0001fc2e  br 0x0001fc32
ram:0001fc30  LAB_ram_0001fc30: mov 0x0,r10
ram:0001fc32  LAB_ram_0001fc32: mov r10,r12
ram:0001fc34  mov r12,r11
ram:0001fc36  zxb r11
ram:0001fc38  mov r11,r10
ram:0001fc3a  jmp [lp]
*/
