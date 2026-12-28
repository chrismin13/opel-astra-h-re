// FUN_ram_0001d800 @ ram:0001d800  (50 bytes)

void FUN_ram_0001d800(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    (&DAT_ram_010031a4)[uVar1 * 3] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x14);
  DAT_ram_0100318c = 0;
  DAT_ram_0100318d = 0;
  return;
}


/* ---- disassembly ----
ram:0001d800  mov 0x0,r10
ram:0001d802  LAB_ram_0001d802: mulhi 0x3,r10,r17
ram:0001d806  mov 0x10031a4,r15
ram:0001d80c  mov r17,r16
ram:0001d80e  add r15,r16
ram:0001d810  st.b r0,0x0[r16]
ram:0001d814  add 0x1,r10
ram:0001d816  zxb r10
ram:0001d818  mov r10,r14
ram:0001d81a  addi -0x14,r14,r0
ram:0001d81e  bnc 0x0001d802
ram:0001d820  movhi 0x100,r0,r1
ram:0001d824  st.b r0,0x318c[r1]
ram:0001d828  movhi 0x100,r0,r1
ram:0001d82c  st.b r0,0x318d[r1]
ram:0001d830  jmp [lp]
*/
