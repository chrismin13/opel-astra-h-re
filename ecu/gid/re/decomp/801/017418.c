// FUN_ram_00017418 @ ram:00017418  (426 bytes)

undefined4 FUN_ram_00017418(void)

{
  if ((DAT_ram_010462bb & 0xc) != 0) {
    if ((DAT_ram_01045980 & 1) != (DAT_ram_01045790 & 1)) {
      DAT_ram_01046311 = DAT_ram_01046311 | 0x40;
    }
    if (-(((int)(char)DAT_ram_01045980 << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_01045790 << 0x1c) >> 0x1f)) {
      DAT_ram_01046311 = DAT_ram_01046311 | 0x80;
    }
    if (((int)(char)DAT_ram_01045980 & 0x3fU) >> 4 != ((int)(char)DAT_ram_01045790 & 0x3fU) >> 4) {
      DAT_ram_01046312 = DAT_ram_01046312 | 1;
    }
    if (-(((int)(char)DAT_ram_01045980 << 0x18) >> 0x1f) !=
        -(((int)(char)DAT_ram_01045790 << 0x18) >> 0x1f)) {
      DAT_ram_01046312 = DAT_ram_01046312 | 2;
    }
    FUN_ram_0000a558();
    if ((DAT_ram_01045982 != DAT_ram_01045792) || (DAT_ram_01045981 != DAT_ram_01045791)) {
      DAT_ram_01046312 = DAT_ram_01046312 | 4;
    }
    FUN_ram_0000a526();
    FUN_ram_0000a558();
    if ((DAT_ram_01045985 != DAT_ram_01045795) || (DAT_ram_01045984 != DAT_ram_01045794)) {
      DAT_ram_01046312 = DAT_ram_01046312 | 8;
    }
    FUN_ram_0000a526();
  }
  DAT_ram_010462ca = DAT_ram_010462ca | 0x20;
  return 1;
}


/* ---- disassembly ----
ram:00017418  add -0x8,sp
ram:0001741a  st.w lp,0x4[sp]
ram:0001741e  st.w r29,0x0[sp]
ram:00017422  mov r6,r29
ram:00017424  mov 0x10462ba,r16
ram:0001742a  addi 0x1,r16,r17
ram:0001742e  ld.bu 0x0[r17],r14
ram:00017432  andi 0xc,r14,r15
ram:00017436  cmp r0,r15
ram:00017438  bne 0x0001743e
ram:0001743a  jr 0x0001759e
ram:0001743e  LAB_ram_0001743e: movhi 0x104,r0,r13
ram:00017442  ld.b 0x5980[r13],r13
ram:00017446  andi 0x1,r13,r13
ram:0001744a  mov 0x1045768,r11
ram:00017450  addi 0x20,r11,r12
ram:00017454  ld.b 0x8[r12],r10
ram:00017458  andi 0x1,r10,r10
ram:0001745c  cmp r10,r13
ram:0001745e  be 0x00017470
ram:00017460  mov 0x10462f9,r16
ram:00017466  addi 0x18,r16,r17
ram:0001746a  mov r17,r15
ram:0001746c  set1 0x6,0x0[r15]
ram:00017470  LAB_ram_00017470: movhi 0x104,r0,r14
ram:00017474  ld.b 0x5980[r14],r14
ram:00017478  shl 0x1c,r14
ram:0001747a  shr 0x1f,r14
ram:0001747c  mov 0x1045768,r12
ram:00017482  addi 0x20,r12,r13
ram:00017486  ld.b 0x8[r13],r11
ram:0001748a  shl 0x1c,r11
ram:0001748c  shr 0x1f,r11
ram:0001748e  cmp r11,r14
ram:00017490  be 0x000174a2
ram:00017492  mov 0x10462f9,r17
ram:00017498  addi 0x18,r17,r10
ram:0001749c  mov r10,r16
ram:0001749e  set1 0x7,0x0[r16]
ram:000174a2  LAB_ram_000174a2: movhi 0x104,r0,r15
ram:000174a6  ld.b 0x5980[r15],r15
ram:000174aa  shl 0x1a,r15
ram:000174ac  shr 0x1e,r15
ram:000174ae  mov 0x1045768,r13
ram:000174b4  addi 0x20,r13,r14
ram:000174b8  ld.b 0x8[r14],r12
ram:000174bc  shl 0x1a,r12
ram:000174be  shr 0x1e,r12
ram:000174c0  cmp r12,r15
ram:000174c2  be 0x000174d4
ram:000174c4  mov 0x10462f9,r10
ram:000174ca  addi 0x19,r10,r11
ram:000174ce  mov r11,r17
ram:000174d0  set1 0x0,0x0[r17]
ram:000174d4  LAB_ram_000174d4: movhi 0x104,r0,r16
ram:000174d8  ld.b 0x5980[r16],r16
ram:000174dc  shl 0x18,r16
ram:000174de  shr 0x1f,r16
ram:000174e0  mov 0x1045768,r14
ram:000174e6  addi 0x20,r14,r15
ram:000174ea  ld.b 0x8[r15],r13
ram:000174ee  shl 0x18,r13
ram:000174f0  shr 0x1f,r13
ram:000174f2  cmp r13,r16
ram:000174f4  be 0x00017506
ram:000174f6  mov 0x10462f9,r11
ram:000174fc  addi 0x19,r11,r12
ram:00017500  mov r12,r10
ram:00017502  set1 0x1,0x0[r10]
ram:00017506  LAB_ram_00017506: jarl 0x0000a558,lp
ram:0001750a  movhi 0x104,r0,r17
ram:0001750e  ld.bu 0x5982[r17],r17
ram:00017512  mov 0x1045768,r15
ram:00017518  addi 0x20,r15,r16
ram:0001751c  ld.bu 0xa[r16],r14
ram:00017520  cmp r14,r17
ram:00017522  bne 0x0001753e
ram:00017524  movhi 0x104,r0,r13
ram:00017528  ld.bu 0x5981[r13],r13
ram:0001752c  mov 0x1045768,r11
ram:00017532  addi 0x20,r11,r12
ram:00017536  ld.bu 0x9[r12],r10
ram:0001753a  cmp r10,r13
ram:0001753c  be 0x0001754e
ram:0001753e  LAB_ram_0001753e: mov 0x10462f9,r16
ram:00017544  addi 0x19,r16,r17
ram:00017548  mov r17,r15
ram:0001754a  set1 0x2,0x0[r15]
ram:0001754e  LAB_ram_0001754e: jarl 0x0000a526,lp
ram:00017552  jarl 0x0000a558,lp
ram:00017556  movhi 0x104,r0,r14
ram:0001755a  ld.bu 0x5985[r14],r14
ram:0001755e  mov 0x1045768,r12
ram:00017564  addi 0x20,r12,r13
ram:00017568  ld.bu 0xd[r13],r11
ram:0001756c  cmp r11,r14
ram:0001756e  bne 0x0001758a
ram:00017570  movhi 0x104,r0,r10
ram:00017574  ld.bu 0x5984[r10],r10
ram:00017578  mov 0x1045768,r16
ram:0001757e  addi 0x20,r16,r17
ram:00017582  ld.bu 0xc[r17],r15
ram:00017586  cmp r15,r10
ram:00017588  be 0x0001759a
ram:0001758a  LAB_ram_0001758a: mov 0x10462f9,r13
ram:00017590  addi 0x19,r13,r14
ram:00017594  mov r14,r12
ram:00017596  set1 0x3,0x0[r12]
ram:0001759a  LAB_ram_0001759a: jarl 0x0000a526,lp
ram:0001759e  LAB_ram_0001759e: mov 0x10462c8,r10
ram:000175a4  addi 0x2,r10,r11
ram:000175a8  mov r11,r17
ram:000175aa  set1 0x5,0x0[r17]
ram:000175ae  mov r29,r6
ram:000175b0  mov r6,r29
ram:000175b2  mov 0x1,r11
ram:000175b4  mov r11,r10
ram:000175b6  ld.w 0x4[sp],lp
ram:000175ba  ld.w 0x0[sp],r29
ram:000175be  add 0x8,sp
ram:000175c0  jmp [lp]
*/
