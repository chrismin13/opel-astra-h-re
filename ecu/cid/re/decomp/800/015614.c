// rx_ms_4e0_changed @ ram:00015614  (584 bytes)

/* MS-CAN 4E0 received: marks the signals whose value changed */

undefined4 rx_ms_4e0_changed(void)

{
  if ((DAT_ram_010d4ba2 & 0xc) != 0) {
    if ((DAT_ram_010d41a5 & 1) != (DAT_ram_010d4015 & 1)) {
      DAT_ram_010d4be8 = DAT_ram_010d4be8 | 0x10;
    }
    if (-(((int)(char)DAT_ram_010d41a5 << 0x1e) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4015 << 0x1e) >> 0x1f)) {
      DAT_ram_010d4be8 = DAT_ram_010d4be8 | 0x20;
    }
    if (-(((int)(char)DAT_ram_010d41a5 << 0x1d) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4015 << 0x1d) >> 0x1f)) {
      DAT_ram_010d4be8 = DAT_ram_010d4be8 | 0x40;
    }
    if (-(((int)(char)DAT_ram_010d41a5 << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4015 << 0x1c) >> 0x1f)) {
      DAT_ram_010d4be8 = DAT_ram_010d4be8 | 0x80;
    }
    if (-(((int)(char)DAT_ram_010d41a5 << 0x1b) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4015 << 0x1b) >> 0x1f)) {
      DAT_ram_010d4be9 = DAT_ram_010d4be9 | 1;
    }
    if (-(((int)(char)DAT_ram_010d41a5 << 0x1a) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4015 << 0x1a) >> 0x1f)) {
      DAT_ram_010d4be9 = DAT_ram_010d4be9 | 2;
    }
    if (-(((int)(char)DAT_ram_010d41a5 << 0x19) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4015 << 0x19) >> 0x1f)) {
      DAT_ram_010d4be9 = DAT_ram_010d4be9 | 4;
    }
    if ((DAT_ram_010d41a6 & 3) != (DAT_ram_010d4016 & 3)) {
      DAT_ram_010d4be9 = DAT_ram_010d4be9 | 8;
    }
    if (-(((int)(char)DAT_ram_010d41a6 << 0x1b) >> 0x1f) !=
        -(((int)(char)DAT_ram_010d4016 << 0x1b) >> 0x1f)) {
      DAT_ram_010d4be9 = DAT_ram_010d4be9 | 0x10;
    }
    if (DAT_ram_010d41a7 != DAT_ram_010d4017) {
      DAT_ram_010d4be9 = DAT_ram_010d4be9 | 0x20;
    }
    if (DAT_ram_010d41a8 != DAT_ram_010d4018) {
      DAT_ram_010d4be9 = DAT_ram_010d4be9 | 0x40;
    }
    can_global_irq_disable();
    if ((DAT_ram_010d41aa != DAT_ram_010d401a) || (DAT_ram_010d41a9 != DAT_ram_010d4019)) {
      DAT_ram_010d4be9 = DAT_ram_010d4be9 | 0x80;
    }
    can_global_irq_restore();
  }
  return 1;
}


/* ---- disassembly ----
ram:00015614  add -0x8,sp
ram:00015616  st.w lp,0x4[sp]
ram:0001561a  st.w r29,0x0[sp]
ram:0001561e  mov r6,r29
ram:00015620  movhi 0x10d,r0,r16
ram:00015624  ld.bu 0x4ba2[r16],r16
ram:00015628  andi 0xc,r16,r17
ram:0001562c  cmp r0,r17
ram:0001562e  bne 0x00015634
ram:00015630  jr 0x00015848
ram:00015634  LAB_ram_00015634: movhi 0x10d,r0,r15
ram:00015638  ld.b 0x41a5[r15],r15
ram:0001563c  andi 0x1,r15,r15
ram:00015640  movhi 0x10d,r0,r14
ram:00015644  ld.b 0x4015[r14],r14
ram:00015648  andi 0x1,r14,r14
ram:0001564c  cmp r14,r15
ram:0001564e  be 0x00015660
ram:00015650  mov 0x10d4be1,r12
ram:00015656  addi 0x7,r12,r13
ram:0001565a  mov r13,r11
ram:0001565c  set1 0x4,0x0[r11]
ram:00015660  LAB_ram_00015660: movhi 0x10d,r0,r10
ram:00015664  ld.b 0x41a5[r10],r10
ram:00015668  shl 0x1e,r10
ram:0001566a  shr 0x1f,r10
ram:0001566c  movhi 0x10d,r0,r17
ram:00015670  ld.b 0x4015[r17],r17
ram:00015674  shl 0x1e,r17
ram:00015676  shr 0x1f,r17
ram:00015678  cmp r17,r10
ram:0001567a  be 0x0001568c
ram:0001567c  mov 0x10d4be1,r15
ram:00015682  addi 0x7,r15,r16
ram:00015686  mov r16,r14
ram:00015688  set1 0x5,0x0[r14]
ram:0001568c  LAB_ram_0001568c: movhi 0x10d,r0,r13
ram:00015690  ld.b 0x41a5[r13],r13
ram:00015694  shl 0x1d,r13
ram:00015696  shr 0x1f,r13
ram:00015698  movhi 0x10d,r0,r12
ram:0001569c  ld.b 0x4015[r12],r12
ram:000156a0  shl 0x1d,r12
ram:000156a2  shr 0x1f,r12
ram:000156a4  cmp r12,r13
ram:000156a6  be 0x000156b8
ram:000156a8  mov 0x10d4be1,r10
ram:000156ae  addi 0x7,r10,r11
ram:000156b2  mov r11,r17
ram:000156b4  set1 0x6,0x0[r17]
ram:000156b8  LAB_ram_000156b8: movhi 0x10d,r0,r16
ram:000156bc  ld.b 0x41a5[r16],r16
ram:000156c0  shl 0x1c,r16
ram:000156c2  shr 0x1f,r16
ram:000156c4  movhi 0x10d,r0,r15
ram:000156c8  ld.b 0x4015[r15],r15
ram:000156cc  shl 0x1c,r15
ram:000156ce  shr 0x1f,r15
ram:000156d0  cmp r15,r16
ram:000156d2  be 0x000156e4
ram:000156d4  mov 0x10d4be1,r13
ram:000156da  addi 0x7,r13,r14
ram:000156de  mov r14,r12
ram:000156e0  set1 0x7,0x0[r12]
ram:000156e4  LAB_ram_000156e4: movhi 0x10d,r0,r11
ram:000156e8  ld.b 0x41a5[r11],r11
ram:000156ec  shl 0x1b,r11
ram:000156ee  shr 0x1f,r11
ram:000156f0  movhi 0x10d,r0,r10
ram:000156f4  ld.b 0x4015[r10],r10
ram:000156f8  shl 0x1b,r10
ram:000156fa  shr 0x1f,r10
ram:000156fc  cmp r10,r11
ram:000156fe  be 0x00015710
ram:00015700  mov 0x10d4be1,r16
ram:00015706  addi 0x8,r16,r17
ram:0001570a  mov r17,r15
ram:0001570c  set1 0x0,0x0[r15]
ram:00015710  LAB_ram_00015710: movhi 0x10d,r0,r14
ram:00015714  ld.b 0x41a5[r14],r14
ram:00015718  shl 0x1a,r14
ram:0001571a  shr 0x1f,r14
ram:0001571c  movhi 0x10d,r0,r13
ram:00015720  ld.b 0x4015[r13],r13
ram:00015724  shl 0x1a,r13
ram:00015726  shr 0x1f,r13
ram:00015728  cmp r13,r14
ram:0001572a  be 0x0001573c
ram:0001572c  mov 0x10d4be1,r11
ram:00015732  addi 0x8,r11,r12
ram:00015736  mov r12,r10
ram:00015738  set1 0x1,0x0[r10]
ram:0001573c  LAB_ram_0001573c: movhi 0x10d,r0,r17
ram:00015740  ld.b 0x41a5[r17],r17
ram:00015744  shl 0x19,r17
ram:00015746  shr 0x1f,r17
ram:00015748  movhi 0x10d,r0,r16
ram:0001574c  ld.b 0x4015[r16],r16
ram:00015750  shl 0x19,r16
ram:00015752  shr 0x1f,r16
ram:00015754  cmp r16,r17
ram:00015756  be 0x00015768
ram:00015758  mov 0x10d4be1,r14
ram:0001575e  addi 0x8,r14,r15
ram:00015762  mov r15,r13
ram:00015764  set1 0x2,0x0[r13]
ram:00015768  LAB_ram_00015768: movhi 0x10d,r0,r12
ram:0001576c  ld.b 0x41a6[r12],r12
ram:00015770  andi 0x3,r12,r12
ram:00015774  movhi 0x10d,r0,r11
ram:00015778  ld.b 0x4016[r11],r11
ram:0001577c  andi 0x3,r11,r11
ram:00015780  cmp r11,r12
ram:00015782  be 0x00015794
ram:00015784  mov 0x10d4be1,r17
ram:0001578a  addi 0x8,r17,r10
ram:0001578e  mov r10,r16
ram:00015790  set1 0x3,0x0[r16]
ram:00015794  LAB_ram_00015794: movhi 0x10d,r0,r15
ram:00015798  ld.b 0x41a6[r15],r15
ram:0001579c  shl 0x1b,r15
ram:0001579e  shr 0x1f,r15
ram:000157a0  movhi 0x10d,r0,r14
ram:000157a4  ld.b 0x4016[r14],r14
ram:000157a8  shl 0x1b,r14
ram:000157aa  shr 0x1f,r14
ram:000157ac  cmp r14,r15
ram:000157ae  be 0x000157c0
ram:000157b0  mov 0x10d4be1,r12
ram:000157b6  addi 0x8,r12,r13
ram:000157ba  mov r13,r11
ram:000157bc  set1 0x4,0x0[r11]
ram:000157c0  LAB_ram_000157c0: movhi 0x10d,r0,r10
ram:000157c4  ld.bu 0x41a7[r10],r10
ram:000157c8  movhi 0x10d,r0,r17
ram:000157cc  ld.bu 0x4017[r17],r17
ram:000157d0  cmp r17,r10
ram:000157d2  be 0x000157e4
ram:000157d4  mov 0x10d4be1,r15
ram:000157da  addi 0x8,r15,r16
ram:000157de  mov r16,r14
ram:000157e0  set1 0x5,0x0[r14]
ram:000157e4  LAB_ram_000157e4: movhi 0x10d,r0,r13
ram:000157e8  ld.bu 0x41a8[r13],r13
ram:000157ec  movhi 0x10d,r0,r12
ram:000157f0  ld.bu 0x4018[r12],r12
ram:000157f4  cmp r12,r13
ram:000157f6  be 0x00015808
ram:000157f8  mov 0x10d4be1,r10
ram:000157fe  addi 0x8,r10,r11
ram:00015802  mov r11,r17
ram:00015804  set1 0x6,0x0[r17]
ram:00015808  LAB_ram_00015808: jarl 0x0000a600,lp
ram:0001580c  movhi 0x10d,r0,r16
ram:00015810  ld.bu 0x41aa[r16],r16
ram:00015814  movhi 0x10d,r0,r15
ram:00015818  ld.bu 0x401a[r15],r15
ram:0001581c  cmp r15,r16
ram:0001581e  bne 0x00015834
ram:00015820  movhi 0x10d,r0,r14
ram:00015824  ld.bu 0x41a9[r14],r14
ram:00015828  movhi 0x10d,r0,r13
ram:0001582c  ld.bu 0x4019[r13],r13
ram:00015830  cmp r13,r14
ram:00015832  be 0x00015844
ram:00015834  LAB_ram_00015834: mov 0x10d4be1,r11
ram:0001583a  addi 0x8,r11,r12
ram:0001583e  mov r12,r10
ram:00015840  set1 0x7,0x0[r10]
ram:00015844  LAB_ram_00015844: jarl 0x0000a5ce,lp
ram:00015848  LAB_ram_00015848: mov r29,r6
ram:0001584a  mov r6,r29
ram:0001584c  mov 0x1,r11
ram:0001584e  mov r11,r10
ram:00015850  ld.w 0x4[sp],lp
ram:00015854  ld.w 0x0[sp],r29
ram:00015858  add 0x8,sp
ram:0001585a  jmp [lp]
*/
