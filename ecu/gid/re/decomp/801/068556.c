// FUN_ram_00068556 @ ram:00068556  (182 bytes)

undefined1 FUN_ram_00068556(void)

{
  int iVar1;
  uint uVar2;
  
  DAT_ram_01000481 = '\x01';
  DAT_ram_01000482 = 0;
  while (DAT_ram_01000481 != '\0') {
    DAT_ram_01000481 = '\0';
    uVar2 = 0;
    while ((uVar2 < DAT_ram_01000483 &&
           (iVar1 = *(int *)((&DAT_ram_01029d24)[uVar2] + 0x2c),
           (**(code **)(iVar1 + 0xa4))((int)*(short *)(iVar1 + 0xa0) + (&DAT_ram_01029d24)[uVar2]),
           DAT_ram_01000481 == '\0'))) {
      uVar2 = uVar2 + 1 & 0xff;
    }
    if (DAT_ram_0100047c != 0) {
      (**(code **)(*(int *)(DAT_ram_0100047c + 0x2c) + 0xa4))
                (*(short *)(*(int *)(DAT_ram_0100047c + 0x2c) + 0xa0) + DAT_ram_0100047c);
    }
  }
  DAT_ram_01000480 = DAT_ram_01000481;
  return DAT_ram_01000482;
}


/* ---- disassembly ----
ram:00068556  add -0xc,sp
ram:00068558  st.w lp,0x8[sp]
ram:0006855c  st.w r28,0x4[sp]
ram:00068560  st.w r29,0x0[sp]
ram:00068564  movhi 0x100,r0,r28
ram:00068568  mov 0x1,r17
ram:0006856a  st.b r17,0x481[r28]
ram:0006856e  movea 0x481,r28,r28
ram:00068572  movhi 0x100,r0,r1
ram:00068576  st.b r0,0x482[r1]
ram:0006857a  br 0x000685e4
ram:0006857c  LAB_ram_0006857c: st.b r0,0x0[r28]
ram:00068580  mov 0x0,r29
ram:00068582  br 0x000685b4
ram:00068584  LAB_ram_00068584: mov r29,r14
ram:00068586  shl 0x2,r14
ram:00068588  movhi 0x103,r14,r14
ram:0006858c  ld.w -0x62dc[r14],r10
ram:00068590  ld.w 0x2c[r10],r12
ram:00068594  ld.h 0xa0[r12],r11
ram:00068598  mov r11,r6
ram:0006859a  add r10,r6
ram:0006859c  ld.w 0xa4[r12],r10
ram:000685a0  mov 0x685a8,lp
ram:000685a6  jmp [r10]
ram:000685a8  ld.bu 0x0[r28],r17
ram:000685ac  cmp r0,r17
ram:000685ae  bne 0x000685c0
ram:000685b0  add 0x1,r29
ram:000685b2  zxb r29
ram:000685b4  LAB_ram_000685b4: movhi 0x100,r0,r15
ram:000685b8  ld.bu 0x483[r15],r15
ram:000685bc  cmp r15,r29
ram:000685be  bc 0x00068584
ram:000685c0  LAB_ram_000685c0: movhi 0x100,r0,r11
ram:000685c4  ld.w 0x47c[r11],r11
ram:000685c8  cmp r0,r11
ram:000685ca  be 0x000685e4
ram:000685cc  ld.w 0x2c[r11],r10
ram:000685d0  ld.h 0xa0[r10],r13
ram:000685d4  ld.w 0xa4[r10],r12
ram:000685d8  mov 0x685e4,lp
ram:000685de  mov r13,r6
ram:000685e0  add r11,r6
ram:000685e2  jmp [r12]
ram:000685e4  LAB_ram_000685e4: ld.bu 0x0[r28],r10
ram:000685e8  cmp r0,r10
ram:000685ea  bne 0x0006857c
ram:000685ec  movhi 0x100,r0,r1
ram:000685f0  st.b r10,0x480[r1]
ram:000685f4  movhi 0x100,r0,r10
ram:000685f8  ld.w 0x4[sp],r28
ram:000685fc  ld.w 0x0[sp],r29
ram:00068600  ld.w 0x8[sp],lp
ram:00068604  ld.bu 0x482[r10],r10
ram:00068608  add 0xc,sp
ram:0006860a  jmp [lp]
*/
