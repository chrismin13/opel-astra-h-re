// FUN_ram_0002310e @ ram:0002310e  (378 bytes)

void FUN_ram_0002310e(void)

{
  uint uVar1;
  
  FUN_ram_00039dda(FUN_ram_000233fa,7);
  FUN_ram_0003a042(0xa4,7);
  FUN_ram_0003a042(0xa3,7);
  FUN_ram_00039df2(0x19,0,7);
  uVar1 = 0;
  do {
    (&DAT_ram_01003538)[uVar1] = 0;
    (&DAT_ram_0100351c)[uVar1] = 0;
    (&DAT_ram_01003548)[uVar1] = 7;
    (&DAT_ram_01003514)[uVar1] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 7);
  DAT_ram_01003554 = 1;
  DAT_ram_01003548 = 3;
  DAT_ram_0100354a = 0x7f;
  DAT_ram_0100354e = 0x1f;
  DAT_ram_01003550 = 0x1f;
  DAT_ram_01003510 = 0;
  DAT_ram_01003511 = 1;
  FUN_ram_000aadf8(1,DAT_ram_000c301c & 0xf);
  FUN_ram_000aadf8(0,0x20);
  FUN_ram_000aae5a();
  FUN_ram_0002ec9e("Os ticks at ADCTaskInit: %d",DAT_ram_01045708);
  FUN_ram_000aadf8(1,(&DAT_ram_000c301c)[DAT_ram_01003510] & 0xf);
  FUN_ram_000aadf8(0,0xa0);
  return;
}


/* ---- disassembly ----
ram:0002310e  add -0x4,sp
ram:00023110  st.w lp,0x0[sp]
ram:00023114  mov 0x233fa,r6
ram:0002311a  mov 0x7,r7
ram:0002311c  jarl 0x00039dda,lp
ram:00023120  movea 0xa4,r0,r6
ram:00023124  mov 0x7,r7
ram:00023126  jarl 0x0003a042,lp
ram:0002312a  movea 0xa3,r0,r6
ram:0002312e  mov 0x7,r7
ram:00023130  jarl 0x0003a042,lp
ram:00023134  movea 0x19,r0,r6
ram:00023138  mov 0x0,r7
ram:0002313a  mov 0x7,r8
ram:0002313c  jarl 0x00039df2,lp
ram:00023140  mov 0x0,r9
ram:00023142  LAB_ram_00023142: mov r9,r16
ram:00023144  shl 0x1,r16
ram:00023146  mov r16,r17
ram:00023148  mov 0x1003538,r14
ram:0002314e  mov r17,r15
ram:00023150  add r14,r15
ram:00023152  st.h r0,0x0[r15]
ram:00023156  mov r9,r12
ram:00023158  shl 0x2,r12
ram:0002315a  mov r12,r13
ram:0002315c  mov 0x100351c,r10
ram:00023162  mov r13,r11
ram:00023164  add r10,r11
ram:00023166  st.w r0,0x0[r11]
ram:0002316a  mov r9,r16
ram:0002316c  shl 0x1,r16
ram:0002316e  mov r16,r17
ram:00023170  mov 0x1003548,r14
ram:00023176  mov r17,r15
ram:00023178  add r14,r15
ram:0002317a  mov 0x7,r13
ram:0002317c  st.h r13,0x0[r15]
ram:00023180  mov 0x1003514,r11
ram:00023186  mov r9,r12
ram:00023188  add r11,r12
ram:0002318a  st.b r0,0x0[r12]
ram:0002318e  add 0x1,r9
ram:00023190  zxb r9
ram:00023192  mov r9,r10
ram:00023194  cmp 0x7,r10
ram:00023196  bc 0x00023142
ram:00023198  mov 0x1003548,r16
ram:0002319e  addi 0xc,r16,r17
ram:000231a2  mov 0x1,r15
ram:000231a4  st.h r15,0x0[r17]
ram:000231a8  mov 0x3,r14
ram:000231aa  movhi 0x100,r0,r1
ram:000231ae  st.h r14,0x3548[r1]
ram:000231b2  mov 0x1003548,r12
ram:000231b8  addi 0x2,r12,r13
ram:000231bc  movea 0x7f,r0,r11
ram:000231c0  st.h r11,0x0[r13]
ram:000231c4  mov 0x1003548,r17
ram:000231ca  addi 0x6,r17,r10
ram:000231ce  movea 0x1f,r0,r16
ram:000231d2  st.h r16,0x0[r10]
ram:000231d6  mov 0x1003548,r14
ram:000231dc  addi 0x8,r14,r15
ram:000231e0  movea 0x1f,r0,r13
ram:000231e4  st.h r13,0x0[r15]
ram:000231e8  movhi 0x100,r0,r1
ram:000231ec  st.b r0,0x3510[r1]
ram:000231f0  mov 0x1,r12
ram:000231f2  movhi 0x100,r0,r1
ram:000231f6  st.b r12,0x3511[r1]
ram:000231fa  movhi 0x100,r0,r17
ram:000231fe  ld.bu 0x3510[r17],r17
ram:00023202  mov r17,r10
ram:00023204  shl 0x2,r10
ram:00023206  mov r10,r11
ram:00023208  mov 0xc301c,r15
ram:0002320e  mov r11,r16
ram:00023210  add r15,r16
ram:00023212  ld.w 0x0[r16],r13
ram:00023216  andi 0xf,r13,r14
ram:0002321a  mov r14,r12
ram:0002321c  zxb r12
ram:0002321e  mov r12,r11
ram:00023220  mov r11,r7
ram:00023222  mov 0x1,r6
ram:00023224  jarl 0x000aadf8,lp
ram:00023228  mov 0x0,r6
ram:0002322a  movea 0x20,r0,r7
ram:0002322e  jarl 0x000aadf8,lp
ram:00023232  jarl 0x000aae5a,lp
ram:00023236  movhi 0x104,r0,r7
ram:0002323a  ld.w 0x5708[r7],r7
ram:0002323e  mov 0xc3038,r6
ram:00023244  jarl 0x0002ec9e,lp
ram:00023248  movhi 0x100,r0,r16
ram:0002324c  ld.bu 0x3510[r16],r16
ram:00023250  mov r16,r17
ram:00023252  shl 0x2,r17
ram:00023254  mov r17,r10
ram:00023256  mov 0xc301c,r14
ram:0002325c  mov r10,r15
ram:0002325e  add r14,r15
ram:00023260  ld.w 0x0[r15],r12
ram:00023264  andi 0xf,r12,r13
ram:00023268  mov r13,r11
ram:0002326a  zxb r11
ram:0002326c  mov r11,r10
ram:0002326e  mov r10,r7
ram:00023270  mov 0x1,r6
ram:00023272  jarl 0x000aadf8,lp
ram:00023276  mov 0x0,r6
ram:00023278  movea 0xa0,r0,r7
ram:0002327c  jarl 0x000aadf8,lp
ram:00023280  ld.w 0x0[sp],lp
ram:00023284  add 0x4,sp
ram:00023286  jmp [lp]
*/
