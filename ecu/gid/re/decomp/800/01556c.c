// FUN_ram_0001556c @ ram:0001556c  (584 bytes)

undefined4 FUN_ram_0001556c(void)

{
  if ((DAT_ram_0104598e & 0xc) != 0) {
    if ((DAT_ram_01044fd9 & 1) != (DAT_ram_01044e49 & 1)) {
      DAT_ram_010459d4 = DAT_ram_010459d4 | 0x10;
    }
    if (-(((int)(char)DAT_ram_01044fd9 << 0x1e) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e49 << 0x1e) >> 0x1f)) {
      DAT_ram_010459d4 = DAT_ram_010459d4 | 0x20;
    }
    if (-(((int)(char)DAT_ram_01044fd9 << 0x1d) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e49 << 0x1d) >> 0x1f)) {
      DAT_ram_010459d4 = DAT_ram_010459d4 | 0x40;
    }
    if (-(((int)(char)DAT_ram_01044fd9 << 0x1c) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e49 << 0x1c) >> 0x1f)) {
      DAT_ram_010459d4 = DAT_ram_010459d4 | 0x80;
    }
    if (-(((int)(char)DAT_ram_01044fd9 << 0x1b) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e49 << 0x1b) >> 0x1f)) {
      DAT_ram_010459d5 = DAT_ram_010459d5 | 1;
    }
    if (-(((int)(char)DAT_ram_01044fd9 << 0x1a) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e49 << 0x1a) >> 0x1f)) {
      DAT_ram_010459d5 = DAT_ram_010459d5 | 2;
    }
    if (-(((int)(char)DAT_ram_01044fd9 << 0x19) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e49 << 0x19) >> 0x1f)) {
      DAT_ram_010459d5 = DAT_ram_010459d5 | 4;
    }
    if ((DAT_ram_01044fda & 3) != (DAT_ram_01044e4a & 3)) {
      DAT_ram_010459d5 = DAT_ram_010459d5 | 8;
    }
    if (-(((int)(char)DAT_ram_01044fda << 0x1b) >> 0x1f) !=
        -(((int)(char)DAT_ram_01044e4a << 0x1b) >> 0x1f)) {
      DAT_ram_010459d5 = DAT_ram_010459d5 | 0x10;
    }
    if (DAT_ram_01044fdb != DAT_ram_01044e4b) {
      DAT_ram_010459d5 = DAT_ram_010459d5 | 0x20;
    }
    if (DAT_ram_01044fdc != DAT_ram_01044e4c) {
      DAT_ram_010459d5 = DAT_ram_010459d5 | 0x40;
    }
    FUN_ram_0000a558();
    if ((DAT_ram_01044fde != DAT_ram_01044e4e) || (DAT_ram_01044fdd != DAT_ram_01044e4d)) {
      DAT_ram_010459d5 = DAT_ram_010459d5 | 0x80;
    }
    FUN_ram_0000a526();
  }
  return 1;
}


/* ---- disassembly ----
ram:0001556c  add -0x8,sp
ram:0001556e  st.w lp,0x4[sp]
ram:00015572  st.w r29,0x0[sp]
ram:00015576  mov r6,r29
ram:00015578  movhi 0x104,r0,r16
ram:0001557c  ld.bu 0x598e[r16],r16
ram:00015580  andi 0xc,r16,r17
ram:00015584  cmp r0,r17
ram:00015586  bne 0x0001558c
ram:00015588  jr 0x000157a0
ram:0001558c  LAB_ram_0001558c: movhi 0x104,r0,r15
ram:00015590  ld.b 0x4fd9[r15],r15
ram:00015594  andi 0x1,r15,r15
ram:00015598  movhi 0x104,r0,r14
ram:0001559c  ld.b 0x4e49[r14],r14
ram:000155a0  andi 0x1,r14,r14
ram:000155a4  cmp r14,r15
ram:000155a6  be 0x000155b8
ram:000155a8  mov 0x10459cd,r12
ram:000155ae  addi 0x7,r12,r13
ram:000155b2  mov r13,r11
ram:000155b4  set1 0x4,0x0[r11]
ram:000155b8  LAB_ram_000155b8: movhi 0x104,r0,r10
ram:000155bc  ld.b 0x4fd9[r10],r10
ram:000155c0  shl 0x1e,r10
ram:000155c2  shr 0x1f,r10
ram:000155c4  movhi 0x104,r0,r17
ram:000155c8  ld.b 0x4e49[r17],r17
ram:000155cc  shl 0x1e,r17
ram:000155ce  shr 0x1f,r17
ram:000155d0  cmp r17,r10
ram:000155d2  be 0x000155e4
ram:000155d4  mov 0x10459cd,r15
ram:000155da  addi 0x7,r15,r16
ram:000155de  mov r16,r14
ram:000155e0  set1 0x5,0x0[r14]
ram:000155e4  LAB_ram_000155e4: movhi 0x104,r0,r13
ram:000155e8  ld.b 0x4fd9[r13],r13
ram:000155ec  shl 0x1d,r13
ram:000155ee  shr 0x1f,r13
ram:000155f0  movhi 0x104,r0,r12
ram:000155f4  ld.b 0x4e49[r12],r12
ram:000155f8  shl 0x1d,r12
ram:000155fa  shr 0x1f,r12
ram:000155fc  cmp r12,r13
ram:000155fe  be 0x00015610
ram:00015600  mov 0x10459cd,r10
ram:00015606  addi 0x7,r10,r11
ram:0001560a  mov r11,r17
ram:0001560c  set1 0x6,0x0[r17]
ram:00015610  LAB_ram_00015610: movhi 0x104,r0,r16
ram:00015614  ld.b 0x4fd9[r16],r16
ram:00015618  shl 0x1c,r16
ram:0001561a  shr 0x1f,r16
ram:0001561c  movhi 0x104,r0,r15
ram:00015620  ld.b 0x4e49[r15],r15
ram:00015624  shl 0x1c,r15
ram:00015626  shr 0x1f,r15
ram:00015628  cmp r15,r16
ram:0001562a  be 0x0001563c
ram:0001562c  mov 0x10459cd,r13
ram:00015632  addi 0x7,r13,r14
ram:00015636  mov r14,r12
ram:00015638  set1 0x7,0x0[r12]
ram:0001563c  LAB_ram_0001563c: movhi 0x104,r0,r11
ram:00015640  ld.b 0x4fd9[r11],r11
ram:00015644  shl 0x1b,r11
ram:00015646  shr 0x1f,r11
ram:00015648  movhi 0x104,r0,r10
ram:0001564c  ld.b 0x4e49[r10],r10
ram:00015650  shl 0x1b,r10
ram:00015652  shr 0x1f,r10
ram:00015654  cmp r10,r11
ram:00015656  be 0x00015668
ram:00015658  mov 0x10459cd,r16
ram:0001565e  addi 0x8,r16,r17
ram:00015662  mov r17,r15
ram:00015664  set1 0x0,0x0[r15]
ram:00015668  LAB_ram_00015668: movhi 0x104,r0,r14
ram:0001566c  ld.b 0x4fd9[r14],r14
ram:00015670  shl 0x1a,r14
ram:00015672  shr 0x1f,r14
ram:00015674  movhi 0x104,r0,r13
ram:00015678  ld.b 0x4e49[r13],r13
ram:0001567c  shl 0x1a,r13
ram:0001567e  shr 0x1f,r13
ram:00015680  cmp r13,r14
ram:00015682  be 0x00015694
ram:00015684  mov 0x10459cd,r11
ram:0001568a  addi 0x8,r11,r12
ram:0001568e  mov r12,r10
ram:00015690  set1 0x1,0x0[r10]
ram:00015694  LAB_ram_00015694: movhi 0x104,r0,r17
ram:00015698  ld.b 0x4fd9[r17],r17
ram:0001569c  shl 0x19,r17
ram:0001569e  shr 0x1f,r17
ram:000156a0  movhi 0x104,r0,r16
ram:000156a4  ld.b 0x4e49[r16],r16
ram:000156a8  shl 0x19,r16
ram:000156aa  shr 0x1f,r16
ram:000156ac  cmp r16,r17
ram:000156ae  be 0x000156c0
ram:000156b0  mov 0x10459cd,r14
ram:000156b6  addi 0x8,r14,r15
ram:000156ba  mov r15,r13
ram:000156bc  set1 0x2,0x0[r13]
ram:000156c0  LAB_ram_000156c0: movhi 0x104,r0,r12
ram:000156c4  ld.b 0x4fda[r12],r12
ram:000156c8  andi 0x3,r12,r12
ram:000156cc  movhi 0x104,r0,r11
ram:000156d0  ld.b 0x4e4a[r11],r11
ram:000156d4  andi 0x3,r11,r11
ram:000156d8  cmp r11,r12
ram:000156da  be 0x000156ec
ram:000156dc  mov 0x10459cd,r17
ram:000156e2  addi 0x8,r17,r10
ram:000156e6  mov r10,r16
ram:000156e8  set1 0x3,0x0[r16]
ram:000156ec  LAB_ram_000156ec: movhi 0x104,r0,r15
ram:000156f0  ld.b 0x4fda[r15],r15
ram:000156f4  shl 0x1b,r15
ram:000156f6  shr 0x1f,r15
ram:000156f8  movhi 0x104,r0,r14
ram:000156fc  ld.b 0x4e4a[r14],r14
ram:00015700  shl 0x1b,r14
ram:00015702  shr 0x1f,r14
ram:00015704  cmp r14,r15
ram:00015706  be 0x00015718
ram:00015708  mov 0x10459cd,r12
ram:0001570e  addi 0x8,r12,r13
ram:00015712  mov r13,r11
ram:00015714  set1 0x4,0x0[r11]
ram:00015718  LAB_ram_00015718: movhi 0x104,r0,r10
ram:0001571c  ld.bu 0x4fdb[r10],r10
ram:00015720  movhi 0x104,r0,r17
ram:00015724  ld.bu 0x4e4b[r17],r17
ram:00015728  cmp r17,r10
ram:0001572a  be 0x0001573c
ram:0001572c  mov 0x10459cd,r15
ram:00015732  addi 0x8,r15,r16
ram:00015736  mov r16,r14
ram:00015738  set1 0x5,0x0[r14]
ram:0001573c  LAB_ram_0001573c: movhi 0x104,r0,r13
ram:00015740  ld.bu 0x4fdc[r13],r13
ram:00015744  movhi 0x104,r0,r12
ram:00015748  ld.bu 0x4e4c[r12],r12
ram:0001574c  cmp r12,r13
ram:0001574e  be 0x00015760
ram:00015750  mov 0x10459cd,r10
ram:00015756  addi 0x8,r10,r11
ram:0001575a  mov r11,r17
ram:0001575c  set1 0x6,0x0[r17]
ram:00015760  LAB_ram_00015760: jarl 0x0000a558,lp
ram:00015764  movhi 0x104,r0,r16
ram:00015768  ld.bu 0x4fde[r16],r16
ram:0001576c  movhi 0x104,r0,r15
ram:00015770  ld.bu 0x4e4e[r15],r15
ram:00015774  cmp r15,r16
ram:00015776  bne 0x0001578c
ram:00015778  movhi 0x104,r0,r14
ram:0001577c  ld.bu 0x4fdd[r14],r14
ram:00015780  movhi 0x104,r0,r13
ram:00015784  ld.bu 0x4e4d[r13],r13
ram:00015788  cmp r13,r14
ram:0001578a  be 0x0001579c
ram:0001578c  LAB_ram_0001578c: mov 0x10459cd,r11
ram:00015792  addi 0x8,r11,r12
ram:00015796  mov r12,r10
ram:00015798  set1 0x7,0x0[r10]
ram:0001579c  LAB_ram_0001579c: jarl 0x0000a526,lp
ram:000157a0  LAB_ram_000157a0: mov r29,r6
ram:000157a2  mov r6,r29
ram:000157a4  mov 0x1,r11
ram:000157a6  mov r11,r10
ram:000157a8  ld.w 0x4[sp],lp
ram:000157ac  ld.w 0x0[sp],r29
ram:000157b0  add 0x8,sp
ram:000157b2  jmp [lp]
*/
