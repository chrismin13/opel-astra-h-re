// FUN_ram_0002310e @ ram:0002310e  (360 bytes)

void FUN_ram_0002310e(void)

{
  uint uVar1;
  
  FUN_ram_0003a070(FUN_ram_000233e8,7);
  FUN_ram_0003a2d8(0xa4,7);
  FUN_ram_0003a2d8(0xa3,7);
  FUN_ram_0003a088(0x19,0,7);
  uVar1 = 0;
  do {
    (&DAT_ram_01003534)[uVar1] = 0;
    (&DAT_ram_01003518)[uVar1] = 0;
    (&DAT_ram_01003544)[uVar1] = 7;
    (&DAT_ram_01003510)[uVar1] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 7);
  DAT_ram_01003550 = 1;
  DAT_ram_01003544 = 3;
  DAT_ram_01003546 = 0x7f;
  DAT_ram_0100354a = 0x1f;
  DAT_ram_0100354c = 0x1f;
  DAT_ram_0100350c = 0;
  DAT_ram_0100350d = 1;
  FUN_ram_000a9f3a(1,DAT_ram_000c215c & 0xf);
  FUN_ram_000a9f3a(0,0x20);
  FUN_ram_000a9f9c();
  FUN_ram_000a9f3a(1,(&DAT_ram_000c215c)[DAT_ram_0100350c] & 0xf);
  FUN_ram_000a9f3a(0,0xa0);
  return;
}


/* ---- disassembly ----
ram:0002310e  add -0x4,sp
ram:00023110  st.w lp,0x0[sp]
ram:00023114  mov 0x233e8,r6
ram:0002311a  mov 0x7,r7
ram:0002311c  jarl 0x0003a070,lp
ram:00023120  movea 0xa4,r0,r6
ram:00023124  mov 0x7,r7
ram:00023126  jarl 0x0003a2d8,lp
ram:0002312a  movea 0xa3,r0,r6
ram:0002312e  mov 0x7,r7
ram:00023130  jarl 0x0003a2d8,lp
ram:00023134  movea 0x19,r0,r6
ram:00023138  mov 0x0,r7
ram:0002313a  mov 0x7,r8
ram:0002313c  jarl 0x0003a088,lp
ram:00023140  mov 0x0,r9
ram:00023142  LAB_ram_00023142: mov r9,r16
ram:00023144  shl 0x1,r16
ram:00023146  mov r16,r17
ram:00023148  mov 0x1003534,r14
ram:0002314e  mov r17,r15
ram:00023150  add r14,r15
ram:00023152  st.h r0,0x0[r15]
ram:00023156  mov r9,r12
ram:00023158  shl 0x2,r12
ram:0002315a  mov r12,r13
ram:0002315c  mov 0x1003518,r10
ram:00023162  mov r13,r11
ram:00023164  add r10,r11
ram:00023166  st.w r0,0x0[r11]
ram:0002316a  mov r9,r16
ram:0002316c  shl 0x1,r16
ram:0002316e  mov r16,r17
ram:00023170  mov 0x1003544,r14
ram:00023176  mov r17,r15
ram:00023178  add r14,r15
ram:0002317a  mov 0x7,r13
ram:0002317c  st.h r13,0x0[r15]
ram:00023180  mov 0x1003510,r11
ram:00023186  mov r9,r12
ram:00023188  add r11,r12
ram:0002318a  st.b r0,0x0[r12]
ram:0002318e  add 0x1,r9
ram:00023190  zxb r9
ram:00023192  mov r9,r10
ram:00023194  cmp 0x7,r10
ram:00023196  bc 0x00023142
ram:00023198  mov 0x1003544,r16
ram:0002319e  addi 0xc,r16,r17
ram:000231a2  mov 0x1,r15
ram:000231a4  st.h r15,0x0[r17]
ram:000231a8  mov 0x3,r14
ram:000231aa  movhi 0x100,r0,r1
ram:000231ae  st.h r14,0x3544[r1]
ram:000231b2  mov 0x1003544,r12
ram:000231b8  addi 0x2,r12,r13
ram:000231bc  movea 0x7f,r0,r11
ram:000231c0  st.h r11,0x0[r13]
ram:000231c4  mov 0x1003544,r17
ram:000231ca  addi 0x6,r17,r10
ram:000231ce  movea 0x1f,r0,r16
ram:000231d2  st.h r16,0x0[r10]
ram:000231d6  mov 0x1003544,r14
ram:000231dc  addi 0x8,r14,r15
ram:000231e0  movea 0x1f,r0,r13
ram:000231e4  st.h r13,0x0[r15]
ram:000231e8  movhi 0x100,r0,r1
ram:000231ec  st.b r0,0x350c[r1]
ram:000231f0  mov 0x1,r12
ram:000231f2  movhi 0x100,r0,r1
ram:000231f6  st.b r12,0x350d[r1]
ram:000231fa  movhi 0x100,r0,r17
ram:000231fe  ld.bu 0x350c[r17],r17
ram:00023202  mov r17,r10
ram:00023204  shl 0x2,r10
ram:00023206  mov r10,r11
ram:00023208  mov 0xc215c,r15
ram:0002320e  mov r11,r16
ram:00023210  add r15,r16
ram:00023212  ld.w 0x0[r16],r13
ram:00023216  andi 0xf,r13,r14
ram:0002321a  mov r14,r12
ram:0002321c  zxb r12
ram:0002321e  mov r12,r11
ram:00023220  mov r11,r7
ram:00023222  mov 0x1,r6
ram:00023224  jarl 0x000a9f3a,lp
ram:00023228  mov 0x0,r6
ram:0002322a  movea 0x20,r0,r7
ram:0002322e  jarl 0x000a9f3a,lp
ram:00023232  jarl 0x000a9f9c,lp
ram:00023236  movhi 0x100,r0,r16
ram:0002323a  ld.bu 0x350c[r16],r16
ram:0002323e  mov r16,r17
ram:00023240  shl 0x2,r17
ram:00023242  mov r17,r10
ram:00023244  mov 0xc215c,r14
ram:0002324a  mov r10,r15
ram:0002324c  add r14,r15
ram:0002324e  ld.w 0x0[r15],r12
ram:00023252  andi 0xf,r12,r13
ram:00023256  mov r13,r11
ram:00023258  zxb r11
ram:0002325a  mov r11,r10
ram:0002325c  mov r10,r7
ram:0002325e  mov 0x1,r6
ram:00023260  jarl 0x000a9f3a,lp
ram:00023264  mov 0x0,r6
ram:00023266  movea 0xa0,r0,r7
ram:0002326a  jarl 0x000a9f3a,lp
ram:0002326e  ld.w 0x0[sp],lp
ram:00023272  add 0x4,sp
ram:00023274  jmp [lp]
*/
