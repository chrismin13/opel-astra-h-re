// FUN_ram_0002202e @ ram:0002202e  (392 bytes)

void FUN_ram_0002202e(void)

{
  DAT_ram_010027ff = DAT_ram_010027ff - 1;
  if (DAT_ram_010027ff < 3) {
    if (DAT_ram_010027ff == 0) {
      DAT_ram_01002800 = 0;
    }
    else if (DAT_ram_010027ff == 1) {
      DAT_ram_01002800 = 0x9600;
    }
    else {
      DAT_ram_01002800 = 0x4b00;
    }
  }
  else if (DAT_ram_010027ff < 6) {
    if (DAT_ram_010027ff < 4) {
      DAT_ram_01002800 = 0x2580;
    }
    else if (DAT_ram_010027ff == 4) {
      DAT_ram_01002800 = 0x12c0;
    }
    else {
      DAT_ram_01002800 = 0x960;
    }
  }
  else if (DAT_ram_010027ff < 7) {
    DAT_ram_01002800 = 0x4b0;
  }
  else if (DAT_ram_010027ff == 7) {
    DAT_ram_01002800 = 600;
  }
  else if (DAT_ram_010027ff < 10) {
    DAT_ram_01002800 = 10;
  }
  else {
    FUN_ram_0002ea64(DAT_ram_01000010,1);
    log_printf("TP retries in EEPROM has illegal value (tries=%d)\n",DAT_ram_010027ff);
    DAT_ram_01002800 = 10;
    DAT_ram_010027ff = 9;
  }
  DAT_ram_010034c7 = 1;
  DAT_ram_010034ba = DAT_ram_01002800;
  if (DAT_ram_010027ff == 0) {
    FUN_ram_0002ea64(DAT_ram_01000010,4);
    log_printf("TP code input is blocked (tries=%d, time=forever)\n",DAT_ram_010027ff);
  }
  else {
    DAT_ram_010034c8 = 100;
    FUN_ram_0002ea64(DAT_ram_01000010,4);
    log_printf("TP code input is blocked (tries=%d, time=%d s)\n",DAT_ram_010027ff,DAT_ram_01002800)
    ;
  }
  FUN_ram_0006a812(0x2f4,&DAT_ram_010027f8,0xc);
  return;
}


/* ---- disassembly ----
ram:0002202e  add -0x4,sp
ram:00022030  st.w lp,0x0[sp]
ram:00022034  mov 0x10027f8,r10
ram:0002203a  ld.bu 0x7[r10],r17
ram:0002203e  add -0x1,r17
ram:00022040  st.b r17,0x7[r10]
ram:00022044  movhi 0x100,r0,r10
ram:00022048  ld.bu 0x27ff[r10],r10
ram:0002204c  cmp 0x3,r10
ram:0002204e  bnc 0x00022058
ram:00022050  cmp 0x1,r10
ram:00022052  bc 0x000220dc
ram:00022054  be 0x000220ce
ram:00022056  br 0x000220c0
ram:00022058  LAB_ram_00022058: cmp 0x6,r10
ram:0002205a  bnc 0x00022064
ram:0002205c  cmp 0x4,r10
ram:0002205e  bc 0x000220b2
ram:00022060  be 0x000220a4
ram:00022062  br 0x00022096
ram:00022064  LAB_ram_00022064: cmp 0x7,r10
ram:00022066  bc 0x00022088
ram:00022068  be 0x0002207a
ram:0002206a  cmp 0x9,r10
ram:0002206c  bh 0x000220e6
ram:0002206e  mov 0xa,r16
ram:00022070  movhi 0x100,r0,r1
ram:00022074  st.h r16,0x2800[r1]
ram:00022078  br 0x0002211c
ram:0002207a  LAB_ram_0002207a: movea 0x258,r0,r15
ram:0002207e  movhi 0x100,r0,r1
ram:00022082  st.h r15,0x2800[r1]
ram:00022086  br 0x0002211c
ram:00022088  LAB_ram_00022088: movea 0x4b0,r0,r14
ram:0002208c  movhi 0x100,r0,r1
ram:00022090  st.h r14,0x2800[r1]
ram:00022094  br 0x0002211c
ram:00022096  LAB_ram_00022096: movea 0x960,r0,r13
ram:0002209a  movhi 0x100,r0,r1
ram:0002209e  st.h r13,0x2800[r1]
ram:000220a2  br 0x0002211c
ram:000220a4  LAB_ram_000220a4: movea 0x12c0,r0,r12
ram:000220a8  movhi 0x100,r0,r1
ram:000220ac  st.h r12,0x2800[r1]
ram:000220b0  br 0x0002211c
ram:000220b2  LAB_ram_000220b2: movea 0x2580,r0,r11
ram:000220b6  movhi 0x100,r0,r1
ram:000220ba  st.h r11,0x2800[r1]
ram:000220be  br 0x0002211c
ram:000220c0  LAB_ram_000220c0: movea 0x4b00,r0,r10
ram:000220c4  movhi 0x100,r0,r1
ram:000220c8  st.h r10,0x2800[r1]
ram:000220cc  br 0x0002211c
ram:000220ce  LAB_ram_000220ce: ori 0x9600,r0,r17
ram:000220d2  movhi 0x100,r0,r1
ram:000220d6  st.h r17,0x2800[r1]
ram:000220da  br 0x0002211c
ram:000220dc  LAB_ram_000220dc: movhi 0x100,r0,r1
ram:000220e0  st.h r0,0x2800[r1]
ram:000220e4  br 0x0002211c
ram:000220e6  LAB_ram_000220e6: movhi 0x100,r0,r6
ram:000220ea  ld.w 0x10[r6],r6
ram:000220ee  mov 0x1,r7
ram:000220f0  jarl 0x0002ea64,lp
ram:000220f4  movhi 0x100,r0,r16
ram:000220f8  ld.bu 0x27ff[r16],r16
ram:000220fc  mov r16,r7
ram:000220fe  mov 0xc2f1d,r6
ram:00022104  jarl 0x0002eac0,lp
ram:00022108  mov 0xa,r15
ram:0002210a  movhi 0x100,r0,r1
ram:0002210e  st.h r15,0x2800[r1]
ram:00022112  mov 0x9,r14
ram:00022114  movhi 0x100,r0,r1
ram:00022118  st.b r14,0x27ff[r1]
ram:0002211c  LAB_ram_0002211c: mov 0x1,r13
ram:0002211e  movhi 0x100,r0,r1
ram:00022122  st.b r13,0x34c7[r1]
ram:00022126  movhi 0x100,r0,r12
ram:0002212a  ld.hu 0x2800[r12],r12
ram:0002212e  movhi 0x100,r0,r1
ram:00022132  st.h r12,0x34ba[r1]
ram:00022136  movhi 0x100,r0,r11
ram:0002213a  ld.bu 0x27ff[r11],r11
ram:0002213e  cmp r0,r11
ram:00022140  bnh 0x0002217c
ram:00022142  movea 0x64,r0,r10
ram:00022146  movhi 0x100,r0,r1
ram:0002214a  st.b r10,0x34c8[r1]
ram:0002214e  movhi 0x100,r0,r6
ram:00022152  ld.w 0x10[r6],r6
ram:00022156  mov 0x4,r7
ram:00022158  jarl 0x0002ea64,lp
ram:0002215c  movhi 0x100,r0,r17
ram:00022160  ld.bu 0x27ff[r17],r17
ram:00022164  mov r17,r7
ram:00022166  movhi 0x100,r0,r16
ram:0002216a  ld.hu 0x2800[r16],r16
ram:0002216e  mov r16,r8
ram:00022170  mov 0xc2eed,r6
ram:00022176  jarl 0x0002eac0,lp
ram:0002217a  br 0x0002219e
ram:0002217c  LAB_ram_0002217c: movhi 0x100,r0,r6
ram:00022180  ld.w 0x10[r6],r6
ram:00022184  mov 0x4,r7
ram:00022186  jarl 0x0002ea64,lp
ram:0002218a  movhi 0x100,r0,r15
ram:0002218e  ld.bu 0x27ff[r15],r15
ram:00022192  mov r15,r7
ram:00022194  mov 0xc2f51,r6
ram:0002219a  jarl 0x0002eac0,lp
ram:0002219e  LAB_ram_0002219e: mov 0x10027f8,r7
ram:000221a4  movea 0x2f4,r0,r6
ram:000221a8  mov 0xc,r8
ram:000221aa  jarl 0x0006a812,lp
ram:000221ae  ld.w 0x0[sp],lp
ram:000221b2  add 0x4,sp
ram:000221b4  jmp [lp]
*/
