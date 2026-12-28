// FUN_ram_0006851c @ ram:0006851c  (182 bytes)

undefined1 FUN_ram_0006851c(void)

{
  int iVar1;
  uint uVar2;
  
  DAT_ram_0100047d = '\x01';
  DAT_ram_0100047e = 0;
  while (DAT_ram_0100047d != '\0') {
    DAT_ram_0100047d = '\0';
    uVar2 = 0;
    while ((uVar2 < DAT_ram_0100047f &&
           (iVar1 = *(int *)((&DAT_ram_01029bf4)[uVar2] + 0x2c),
           (**(code **)(iVar1 + 0xa4))((int)*(short *)(iVar1 + 0xa0) + (&DAT_ram_01029bf4)[uVar2]),
           DAT_ram_0100047d == '\0'))) {
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (DAT_ram_01000478 != 0) {
      (**(code **)(*(int *)(DAT_ram_01000478 + 0x2c) + 0xa4))
                (*(short *)(*(int *)(DAT_ram_01000478 + 0x2c) + 0xa0) + DAT_ram_01000478);
    }
  }
  DAT_ram_0100047c = DAT_ram_0100047d;
  return DAT_ram_0100047e;
}


/* ---- disassembly ----
ram:0006851c  add -0xc,sp
ram:0006851e  st.w lp,0x8[sp]
ram:00068522  st.w r28,0x4[sp]
ram:00068526  st.w r29,0x0[sp]
ram:0006852a  movhi 0x100,r0,r28
ram:0006852e  mov 0x1,r17
ram:00068530  st.b r17,0x47d[r28]
ram:00068534  movea 0x47d,r28,r28
ram:00068538  movhi 0x100,r0,r1
ram:0006853c  st.b r0,0x47e[r1]
ram:00068540  br 0x000685aa
ram:00068542  LAB_ram_00068542: st.b r0,0x0[r28]
ram:00068546  mov 0x0,r29
ram:00068548  br 0x0006857a
ram:0006854a  LAB_ram_0006854a: mov r29,r14
ram:0006854c  shl 0x2,r14
ram:0006854e  movhi 0x103,r14,r14
ram:00068552  ld.w -0x640c[r14],r10
ram:00068556  ld.w 0x2c[r10],r12
ram:0006855a  ld.h 0xa0[r12],r11
ram:0006855e  mov r11,r6
ram:00068560  add r10,r6
ram:00068562  ld.w 0xa4[r12],r10
ram:00068566  mov 0x6856e,lp
ram:0006856c  jmp [r10]
ram:0006856e  ld.bu 0x0[r28],r17
ram:00068572  cmp r0,r17
ram:00068574  bne 0x00068586
ram:00068576  add 0x1,r29
ram:00068578  zxb r29
ram:0006857a  LAB_ram_0006857a: movhi 0x100,r0,r15
ram:0006857e  ld.bu 0x47f[r15],r15
ram:00068582  cmp r15,r29
ram:00068584  bc 0x0006854a
ram:00068586  LAB_ram_00068586: movhi 0x100,r0,r11
ram:0006858a  ld.w 0x478[r11],r11
ram:0006858e  cmp r0,r11
ram:00068590  be 0x000685aa
ram:00068592  ld.w 0x2c[r11],r10
ram:00068596  ld.h 0xa0[r10],r13
ram:0006859a  ld.w 0xa4[r10],r12
ram:0006859e  mov 0x685aa,lp
ram:000685a4  mov r13,r6
ram:000685a6  add r11,r6
ram:000685a8  jmp [r12]
ram:000685aa  LAB_ram_000685aa: ld.bu 0x0[r28],r10
ram:000685ae  cmp r0,r10
ram:000685b0  bne 0x00068542
ram:000685b2  movhi 0x100,r0,r1
ram:000685b6  st.b r10,0x47c[r1]
ram:000685ba  movhi 0x100,r0,r10
ram:000685be  ld.w 0x4[sp],r28
ram:000685c2  ld.w 0x0[sp],r29
ram:000685c6  ld.w 0x8[sp],lp
ram:000685ca  ld.bu 0x47e[r10],r10
ram:000685ce  add 0xc,sp
ram:000685d0  jmp [lp]
*/
