// FUN_ram_0001d3f0 @ ram:0001d3f0  (86 bytes)

bool FUN_ram_0001d3f0(void)

{
  if (DAT_ram_01003148 == 0) {
    if (DAT_ram_0100314c != 0) {
      DAT_ram_01003150 = DAT_ram_0100314c;
    }
  }
  else {
    DAT_ram_01003150 = DAT_ram_01003148;
  }
  return DAT_ram_01003150 != 0;
}


/* ---- disassembly ----
ram:0001d3f0  movhi 0x100,r0,r17
ram:0001d3f4  ld.w 0x3148[r17],r17
ram:0001d3f8  cmp r0,r17
ram:0001d3fa  be 0x0001d40e
ram:0001d3fc  movhi 0x100,r0,r16
ram:0001d400  ld.w 0x3148[r16],r16
ram:0001d404  movhi 0x100,r0,r1
ram:0001d408  st.w r16,0x3150[r1]
ram:0001d40c  br 0x0001d42a
ram:0001d40e  LAB_ram_0001d40e: movhi 0x100,r0,r15
ram:0001d412  ld.w 0x314c[r15],r15
ram:0001d416  cmp r0,r15
ram:0001d418  be 0x0001d42a
ram:0001d41a  movhi 0x100,r0,r14
ram:0001d41e  ld.w 0x314c[r14],r14
ram:0001d422  movhi 0x100,r0,r1
ram:0001d426  st.w r14,0x3150[r1]
ram:0001d42a  LAB_ram_0001d42a: movhi 0x100,r0,r13
ram:0001d42e  ld.w 0x3150[r13],r13
ram:0001d432  cmp r0,r13
ram:0001d434  be 0x0001d43a
ram:0001d436  mov 0x1,r10
ram:0001d438  br 0x0001d43c
ram:0001d43a  LAB_ram_0001d43a: mov 0x0,r10
ram:0001d43c  LAB_ram_0001d43c: mov r10,r12
ram:0001d43e  mov r12,r11
ram:0001d440  zxb r11
ram:0001d442  mov r11,r10
ram:0001d444  jmp [lp]
*/
