// rx_ls_108_changed @ ram:000174c0  (426 bytes)

/* LS-CAN 108 received: marks the signals whose value changed */

undefined4 rx_ls_108_changed(void)

{
  if ((DAT_ram_010d54cb & 0xc) != 0) {
    if ((DAT_ram_010d4b4c & 1) != (DAT_ram_010d495c & 1)) {
      DAT_ram_010d5521 = DAT_ram_010d5521 | 0x40;
    }
    if (-(((int)(char)DAT_ram_010d4b4c << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d495c << 0x1c) >> 0x1f)) {
      DAT_ram_010d5521 = DAT_ram_010d5521 | 0x80;
    }
    if (((int)(char)DAT_ram_010d4b4c & 0x3fU) >> 4 != ((int)(char)DAT_ram_010d495c & 0x3fU) >> 4) {
      DAT_ram_010d5522 = DAT_ram_010d5522 | 1;
    }
    if (-(((int)(char)DAT_ram_010d4b4c << 0x18) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d495c << 0x18) >> 0x1f)) {
      DAT_ram_010d5522 = DAT_ram_010d5522 | 2;
    }
    can_global_irq_disable();
    if ((DAT_ram_010d4b4e != DAT_ram_010d495e) || (DAT_ram_010d4b4d != DAT_ram_010d495d)) {
      DAT_ram_010d5522 = DAT_ram_010d5522 | 4;
    }
    can_global_irq_restore();
    can_global_irq_disable();
    if ((DAT_ram_010d4b51 != DAT_ram_010d4961) || (DAT_ram_010d4b50 != DAT_ram_010d4960)) {
      DAT_ram_010d5522 = DAT_ram_010d5522 | 8;
    }
    can_global_irq_restore();
  }
  DAT_ram_010d54da = DAT_ram_010d54da | 0x20;
  return 1;
}


/* ---- disassembly ----
ram:000174c0  add -0x8,sp
ram:000174c2  st.w lp,0x4[sp]
ram:000174c6  st.w r29,0x0[sp]
ram:000174ca  mov r6,r29
ram:000174cc  mov 0x10d54ca,r16
ram:000174d2  addi 0x1,r16,r17
ram:000174d6  ld.bu 0x0[r17],r14
ram:000174da  andi 0xc,r14,r15
ram:000174de  cmp r0,r15
ram:000174e0  bne 0x000174e6
ram:000174e2  jr 0x00017646
ram:000174e6  LAB_ram_000174e6: movhi 0x10d,r0,r13
ram:000174ea  ld.b 0x4b4c[r13],r13
ram:000174ee  andi 0x1,r13,r13
ram:000174f2  mov 0x10d4934,r11
ram:000174f8  addi 0x20,r11,r12
ram:000174fc  ld.b 0x8[r12],r10
ram:00017500  andi 0x1,r10,r10
ram:00017504  cmp r10,r13
ram:00017506  be 0x00017518
ram:00017508  mov 0x10d5509,r16
ram:0001750e  addi 0x18,r16,r17
ram:00017512  mov r17,r15
ram:00017514  set1 0x6,0x0[r15]
ram:00017518  LAB_ram_00017518: movhi 0x10d,r0,r14
ram:0001751c  ld.b 0x4b4c[r14],r14
ram:00017520  shl 0x1c,r14
ram:00017522  shr 0x1f,r14
ram:00017524  mov 0x10d4934,r12
ram:0001752a  addi 0x20,r12,r13
ram:0001752e  ld.b 0x8[r13],r11
ram:00017532  shl 0x1c,r11
ram:00017534  shr 0x1f,r11
ram:00017536  cmp r11,r14
ram:00017538  be 0x0001754a
ram:0001753a  mov 0x10d5509,r17
ram:00017540  addi 0x18,r17,r10
ram:00017544  mov r10,r16
ram:00017546  set1 0x7,0x0[r16]
ram:0001754a  LAB_ram_0001754a: movhi 0x10d,r0,r15
ram:0001754e  ld.b 0x4b4c[r15],r15
ram:00017552  shl 0x1a,r15
ram:00017554  shr 0x1e,r15
ram:00017556  mov 0x10d4934,r13
ram:0001755c  addi 0x20,r13,r14
ram:00017560  ld.b 0x8[r14],r12
ram:00017564  shl 0x1a,r12
ram:00017566  shr 0x1e,r12
ram:00017568  cmp r12,r15
ram:0001756a  be 0x0001757c
ram:0001756c  mov 0x10d5509,r10
ram:00017572  addi 0x19,r10,r11
ram:00017576  mov r11,r17
ram:00017578  set1 0x0,0x0[r17]
ram:0001757c  LAB_ram_0001757c: movhi 0x10d,r0,r16
ram:00017580  ld.b 0x4b4c[r16],r16
ram:00017584  shl 0x18,r16
ram:00017586  shr 0x1f,r16
ram:00017588  mov 0x10d4934,r14
ram:0001758e  addi 0x20,r14,r15
ram:00017592  ld.b 0x8[r15],r13
ram:00017596  shl 0x18,r13
ram:00017598  shr 0x1f,r13
ram:0001759a  cmp r13,r16
ram:0001759c  be 0x000175ae
ram:0001759e  mov 0x10d5509,r11
ram:000175a4  addi 0x19,r11,r12
ram:000175a8  mov r12,r10
ram:000175aa  set1 0x1,0x0[r10]
ram:000175ae  LAB_ram_000175ae: jarl 0x0000a600,lp
ram:000175b2  movhi 0x10d,r0,r17
ram:000175b6  ld.bu 0x4b4e[r17],r17
ram:000175ba  mov 0x10d4934,r15
ram:000175c0  addi 0x20,r15,r16
ram:000175c4  ld.bu 0xa[r16],r14
ram:000175c8  cmp r14,r17
ram:000175ca  bne 0x000175e6
ram:000175cc  movhi 0x10d,r0,r13
ram:000175d0  ld.bu 0x4b4d[r13],r13
ram:000175d4  mov 0x10d4934,r11
ram:000175da  addi 0x20,r11,r12
ram:000175de  ld.bu 0x9[r12],r10
ram:000175e2  cmp r10,r13
ram:000175e4  be 0x000175f6
ram:000175e6  LAB_ram_000175e6: mov 0x10d5509,r16
ram:000175ec  addi 0x19,r16,r17
ram:000175f0  mov r17,r15
ram:000175f2  set1 0x2,0x0[r15]
ram:000175f6  LAB_ram_000175f6: jarl 0x0000a5ce,lp
ram:000175fa  jarl 0x0000a600,lp
ram:000175fe  movhi 0x10d,r0,r14
ram:00017602  ld.bu 0x4b51[r14],r14
ram:00017606  mov 0x10d4934,r12
ram:0001760c  addi 0x20,r12,r13
ram:00017610  ld.bu 0xd[r13],r11
ram:00017614  cmp r11,r14
ram:00017616  bne 0x00017632
ram:00017618  movhi 0x10d,r0,r10
ram:0001761c  ld.bu 0x4b50[r10],r10
ram:00017620  mov 0x10d4934,r16
ram:00017626  addi 0x20,r16,r17
ram:0001762a  ld.bu 0xc[r17],r15
ram:0001762e  cmp r15,r10
ram:00017630  be 0x00017642
ram:00017632  LAB_ram_00017632: mov 0x10d5509,r13
ram:00017638  addi 0x19,r13,r14
ram:0001763c  mov r14,r12
ram:0001763e  set1 0x3,0x0[r12]
ram:00017642  LAB_ram_00017642: jarl 0x0000a5ce,lp
ram:00017646  LAB_ram_00017646: mov 0x10d54d8,r10
ram:0001764c  addi 0x2,r10,r11
ram:00017650  mov r11,r17
ram:00017652  set1 0x5,0x0[r17]
ram:00017656  mov r29,r6
ram:00017658  mov r6,r29
ram:0001765a  mov 0x1,r11
ram:0001765c  mov r11,r10
ram:0001765e  ld.w 0x4[sp],lp
ram:00017662  ld.w 0x0[sp],r29
ram:00017666  add 0x8,sp
ram:00017668  jmp [lp]
*/
