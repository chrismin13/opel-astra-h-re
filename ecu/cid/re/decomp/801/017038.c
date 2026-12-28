// rx_ls_130_changed @ ram:00017038  (296 bytes)

/* LS-CAN 130 received: marks the signals whose value changed */

undefined4 rx_ls_130_changed(void)

{
  if ((DAT_ram_010d54cb & 0xc) != 0) {
    if ((DAT_ram_010d4b38 & 1) != (DAT_ram_010d495c & 1)) {
      DAT_ram_010d551f = DAT_ram_010d551f | 0x20;
    }
    if (-(((int)(char)DAT_ram_010d4b38 << 0x1e) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d495c << 0x1e) >> 0x1f)) {
      DAT_ram_010d551f = DAT_ram_010d551f | 0x40;
    }
    if (-(((int)(char)DAT_ram_010d4b38 << 0x18) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d495c << 0x18) >> 0x1f)) {
      DAT_ram_010d551f = DAT_ram_010d551f | 0x80;
    }
    can_global_irq_disable();
    if ((DAT_ram_010d4b3a != DAT_ram_010d495e) || (DAT_ram_010d4b39 != DAT_ram_010d495d)) {
      DAT_ram_010d5520 = DAT_ram_010d5520 | 1;
    }
    can_global_irq_restore();
  }
  DAT_ram_010d54da = DAT_ram_010d54da | 2;
  return 1;
}


/* ---- disassembly ----
ram:00017038  add -0x8,sp
ram:0001703a  st.w lp,0x4[sp]
ram:0001703e  st.w r29,0x0[sp]
ram:00017042  mov r6,r29
ram:00017044  mov 0x10d54ca,r16
ram:0001704a  addi 0x1,r16,r17
ram:0001704e  ld.bu 0x0[r17],r14
ram:00017052  andi 0xc,r14,r15
ram:00017056  cmp r0,r15
ram:00017058  be 0x0001713c
ram:0001705a  movhi 0x10d,r0,r13
ram:0001705e  ld.b 0x4b38[r13],r13
ram:00017062  andi 0x1,r13,r13
ram:00017066  mov 0x10d4934,r11
ram:0001706c  addi 0x20,r11,r12
ram:00017070  ld.b 0x8[r12],r10
ram:00017074  andi 0x1,r10,r10
ram:00017078  cmp r10,r13
ram:0001707a  be 0x0001708c
ram:0001707c  mov 0x10d5509,r16
ram:00017082  addi 0x16,r16,r17
ram:00017086  mov r17,r15
ram:00017088  set1 0x5,0x0[r15]
ram:0001708c  LAB_ram_0001708c: movhi 0x10d,r0,r14
ram:00017090  ld.b 0x4b38[r14],r14
ram:00017094  shl 0x1e,r14
ram:00017096  shr 0x1f,r14
ram:00017098  mov 0x10d4934,r12
ram:0001709e  addi 0x20,r12,r13
ram:000170a2  ld.b 0x8[r13],r11
ram:000170a6  shl 0x1e,r11
ram:000170a8  shr 0x1f,r11
ram:000170aa  cmp r11,r14
ram:000170ac  be 0x000170be
ram:000170ae  mov 0x10d5509,r17
ram:000170b4  addi 0x16,r17,r10
ram:000170b8  mov r10,r16
ram:000170ba  set1 0x6,0x0[r16]
ram:000170be  LAB_ram_000170be: movhi 0x10d,r0,r15
ram:000170c2  ld.b 0x4b38[r15],r15
ram:000170c6  shl 0x18,r15
ram:000170c8  shr 0x1f,r15
ram:000170ca  mov 0x10d4934,r13
ram:000170d0  addi 0x20,r13,r14
ram:000170d4  ld.b 0x8[r14],r12
ram:000170d8  shl 0x18,r12
ram:000170da  shr 0x1f,r12
ram:000170dc  cmp r12,r15
ram:000170de  be 0x000170f0
ram:000170e0  mov 0x10d5509,r10
ram:000170e6  addi 0x16,r10,r11
ram:000170ea  mov r11,r17
ram:000170ec  set1 0x7,0x0[r17]
ram:000170f0  LAB_ram_000170f0: jarl 0x0000a600,lp
ram:000170f4  movhi 0x10d,r0,r16
ram:000170f8  ld.bu 0x4b3a[r16],r16
ram:000170fc  mov 0x10d4934,r14
ram:00017102  addi 0x20,r14,r15
ram:00017106  ld.bu 0xa[r15],r13
ram:0001710a  cmp r13,r16
ram:0001710c  bne 0x00017128
ram:0001710e  movhi 0x10d,r0,r12
ram:00017112  ld.bu 0x4b39[r12],r12
ram:00017116  mov 0x10d4934,r10
ram:0001711c  addi 0x20,r10,r11
ram:00017120  ld.bu 0x9[r11],r17
ram:00017124  cmp r17,r12
ram:00017126  be 0x00017138
ram:00017128  LAB_ram_00017128: mov 0x10d5509,r15
ram:0001712e  addi 0x17,r15,r16
ram:00017132  mov r16,r14
ram:00017134  set1 0x0,0x0[r14]
ram:00017138  LAB_ram_00017138: jarl 0x0000a5ce,lp
ram:0001713c  LAB_ram_0001713c: mov 0x10d54d8,r12
ram:00017142  addi 0x2,r12,r13
ram:00017146  mov r13,r11
ram:00017148  set1 0x1,0x0[r11]
ram:0001714c  mov r29,r6
ram:0001714e  mov r6,r29
ram:00017150  mov 0x1,r11
ram:00017152  mov r11,r10
ram:00017154  ld.w 0x4[sp],lp
ram:00017158  ld.w 0x0[sp],r29
ram:0001715c  add 0x8,sp
ram:0001715e  jmp [lp]
*/
