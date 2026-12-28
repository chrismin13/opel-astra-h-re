// FUN_ram_0001ec14 @ ram:0001ec14  (32 bytes)

void FUN_ram_0001ec14(undefined4 param_1)

{
  if (DAT_ram_0100331c == '\0') {
    DAT_ram_0100331c = '\x01';
    DAT_ram_01003320 = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:0001ec14  movhi 0x100,r0,r17
ram:0001ec18  ld.bu 0x331c[r17],r17
ram:0001ec1c  cmp r0,r17
ram:0001ec1e  bne 0x0001ec32
ram:0001ec20  movhi 0x100,r0,r1
ram:0001ec24  st.w r6,0x3320[r1]
ram:0001ec28  mov 0x1,r16
ram:0001ec2a  movhi 0x100,r0,r1
ram:0001ec2e  st.b r16,0x331c[r1]
ram:0001ec32  LAB_ram_0001ec32: jmp [lp]
*/
