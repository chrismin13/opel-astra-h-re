// FUN_ram_0001fa4c @ ram:0001fa4c  (174 bytes)

void FUN_ram_0001fa4c(void)

{
  int iVar1;
  
  if (DAT_ram_01003334 == 0) {
    if (DAT_ram_01003353 != '\0') {
      FUN_ram_000abd0e(&DAT_ram_01003389,&DAT_ram_0100337d,DAT_ram_0100337c);
      DAT_ram_01003388 = DAT_ram_0100337c;
      DAT_ram_01003353 = '\0';
      FUN_ram_000427b6();
      DAT_ram_01003334 = 1;
      DAT_ram_0100334a = 10;
    }
  }
  else if (DAT_ram_01003334 == 1) {
    iVar1 = FUN_ram_0001f9ee(2);
    if (iVar1 != 0) {
      DAT_ram_01003334 = 0;
    }
    if (DAT_ram_0100334a == 0) {
      DAT_ram_01003334 = 0;
    }
  }
  else {
    DAT_ram_01003334 = 0;
    DAT_ram_01003353 = '\0';
  }
  return;
}


/* ---- disassembly ----
ram:0001fa4c  add -0x4,sp
ram:0001fa4e  st.w lp,0x0[sp]
ram:0001fa52  movhi 0x100,r0,r10
ram:0001fa56  ld.w 0x3334[r10],r10
ram:0001fa5a  cmp 0x1,r10
ram:0001fa5c  bc 0x0001fa62
ram:0001fa5e  be 0x0001faba
ram:0001fa60  br 0x0001fae2
ram:0001fa62  LAB_ram_0001fa62: movhi 0x100,r0,r17
ram:0001fa66  ld.bu 0x3353[r17],r17
ram:0001fa6a  cmp r0,r17
ram:0001fa6c  be 0x0001faf2
ram:0001fa6e  mov 0x1003389,r6
ram:0001fa74  mov 0x100337d,r7
ram:0001fa7a  movhi 0x100,r0,r16
ram:0001fa7e  ld.bu 0x337c[r16],r16
ram:0001fa82  mov r16,r8
ram:0001fa84  jarl 0x000abd0e,lp
ram:0001fa88  movhi 0x100,r0,r15
ram:0001fa8c  ld.bu 0x337c[r15],r15
ram:0001fa90  movhi 0x100,r0,r1
ram:0001fa94  st.b r15,0x3388[r1]
ram:0001fa98  movhi 0x100,r0,r1
ram:0001fa9c  st.b r0,0x3353[r1]
ram:0001faa0  jarl 0x000427b6,lp
ram:0001faa4  mov 0x1,r14
ram:0001faa6  movhi 0x100,r0,r1
ram:0001faaa  st.w r14,0x3334[r1]
ram:0001faae  mov 0xa,r13
ram:0001fab0  movhi 0x100,r0,r1
ram:0001fab4  st.h r13,0x334a[r1]
ram:0001fab8  br 0x0001faf2
ram:0001faba  LAB_ram_0001faba: mov 0x2,r6
ram:0001fabc  jarl 0x0001f9ee,lp
ram:0001fac0  cmp r0,r10
ram:0001fac2  be 0x0001facc
ram:0001fac4  movhi 0x100,r0,r1
ram:0001fac8  st.w r0,0x3334[r1]
ram:0001facc  LAB_ram_0001facc: movhi 0x100,r0,r12
ram:0001fad0  ld.hu 0x334a[r12],r12
ram:0001fad4  cmp r0,r12
ram:0001fad6  bne 0x0001faf2
ram:0001fad8  movhi 0x100,r0,r1
ram:0001fadc  st.w r0,0x3334[r1]
ram:0001fae0  br 0x0001faf2
ram:0001fae2  LAB_ram_0001fae2: movhi 0x100,r0,r1
ram:0001fae6  st.w r0,0x3334[r1]
ram:0001faea  movhi 0x100,r0,r1
ram:0001faee  st.b r0,0x3353[r1]
ram:0001faf2  LAB_ram_0001faf2: ld.w 0x0[sp],lp
ram:0001faf6  add 0x4,sp
ram:0001faf8  jmp [lp]
*/
