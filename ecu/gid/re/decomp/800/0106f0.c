// FUN_ram_000106f0 @ ram:000106f0  (440 bytes)

void FUN_ram_000106f0(int param_1)

{
  uint uVar1;
  
  if (((&DAT_ram_0104598e)[param_1] & 2) == 0) {
    for (uVar1 = (uint)*(ushort *)(&DAT_ram_000c1538 + param_1 * 2);
        uVar1 < *(ushort *)(&DAT_ram_000c1538 + (param_1 + 1) * 2); uVar1 = uVar1 + 1) {
      (&DAT_ram_0104595e)[uVar1] = *(undefined1 *)((int)&PTR_DAT_ram_01010101_ram_000c16c4 + uVar1);
      (&DAT_ram_01045976)[uVar1] = 0;
      (&DAT_ram_010030d5)[uVar1] = (&DAT_ram_000c1b00)[uVar1] + '\x01';
    }
    FUN_ram_0000fcc6(&DAT_ram_01045a06,(&DAT_ram_000c192c)[param_1],
                     (int)(short)((byte)(&DAT_ram_000c192d)[param_1] - 1));
    FUN_ram_0000fc24(&DAT_ram_01045a0c,(int)*(short *)(&DAT_ram_000c1538 + param_1 * 2),
                     (int)(short)(*(short *)(&DAT_ram_000c1538 + (param_1 + 1) * 2) + -1));
    FUN_ram_0000fdb4(&DAT_ram_010459e7 +
                     *(ushort *)((int)&PTR_DAT_ram_00120000_ram_000c1550 + param_1 * 2),
                     *(short *)((int)&PTR_DAT_ram_00120000_ram_000c1550 + (param_1 + 1) * 2) -
                     *(short *)((int)&PTR_DAT_ram_00120000_ram_000c1550 + param_1 * 2) & 0xff);
    (&DAT_ram_0104598e)[param_1] = (&DAT_ram_0104598e)[param_1] & 0xfe | 2;
  }
  return;
}


/* ---- disassembly ----
ram:000106f0  add -0x8,sp
ram:000106f2  st.w lp,0x4[sp]
ram:000106f6  st.w r29,0x0[sp]
ram:000106fa  mov r6,r29
ram:000106fc  mov 0x104598e,r16
ram:00010702  mov r29,r17
ram:00010704  add r16,r17
ram:00010706  ld.bu 0x0[r17],r14
ram:0001070a  andi 0x2,r14,r15
ram:0001070e  cmp r0,r15
ram:00010710  be 0x00010716
ram:00010712  jr 0x0001089c
ram:00010716  LAB_ram_00010716: mov r29,r12
ram:00010718  shl 0x1,r12
ram:0001071a  mov r12,r13
ram:0001071c  mov 0xc1538,r10
ram:00010722  mov r13,r11
ram:00010724  add r10,r11
ram:00010726  ld.hu 0x0[r11],r9
ram:0001072a  br 0x0001077c
ram:0001072c  LAB_ram_0001072c: mov 0x104595e,r16
ram:00010732  mov r9,r17
ram:00010734  add r16,r17
ram:00010736  mov 0xc16c4,r14
ram:0001073c  mov r9,r15
ram:0001073e  add r14,r15
ram:00010740  ld.bu 0x0[r15],r13
ram:00010744  st.b r13,0x0[r17]
ram:00010748  mov 0x1045976,r11
ram:0001074e  mov r9,r12
ram:00010750  add r11,r12
ram:00010752  st.b r0,0x0[r12]
ram:00010756  mov 0x10030d5,r17
ram:0001075c  mov r9,r10
ram:0001075e  add r17,r10
ram:00010760  mov 0xc1b00,r15
ram:00010766  mov r9,r16
ram:00010768  add r15,r16
ram:0001076a  ld.bu 0x0[r16],r14
ram:0001076e  addi 0x1,r14,r13
ram:00010772  mov r13,r12
ram:00010774  zxb r12
ram:00010776  st.b r12,0x0[r10]
ram:0001077a  add 0x1,r9
ram:0001077c  LAB_ram_0001077c: addi 0x1,r29,r11
ram:00010780  mov r11,r17
ram:00010782  shl 0x1,r17
ram:00010784  mov r17,r10
ram:00010786  mov 0xc1538,r15
ram:0001078c  mov r10,r16
ram:0001078e  add r15,r16
ram:00010790  ld.hu 0x0[r16],r14
ram:00010794  cmp r14,r9
ram:00010796  bc 0x0001072c
ram:00010798  addi 0x1,r29,r13
ram:0001079c  mov 0xc192c,r11
ram:000107a2  mov r13,r12
ram:000107a4  add r11,r12
ram:000107a6  ld.bu 0x0[r12],r10
ram:000107aa  addi -0x1,r10,r17
ram:000107ae  mov r17,r16
ram:000107b0  sxh r16
ram:000107b2  mov r16,r11
ram:000107b4  mov 0xc192c,r14
ram:000107ba  mov r29,r15
ram:000107bc  add r14,r15
ram:000107be  ld.bu 0x0[r15],r13
ram:000107c2  mov r13,r12
ram:000107c4  mov r12,r7
ram:000107c6  mov r11,r8
ram:000107c8  mov 0x1045a06,r6
ram:000107ce  jarl 0x0000fcc6,lp
ram:000107d2  addi 0x1,r29,r10
ram:000107d6  mov r10,r16
ram:000107d8  shl 0x1,r16
ram:000107da  mov r16,r17
ram:000107dc  mov 0xc1538,r14
ram:000107e2  mov r17,r15
ram:000107e4  add r14,r15
ram:000107e6  ld.hu 0x0[r15],r13
ram:000107ea  addi -0x1,r13,r12
ram:000107ee  mov r12,r11
ram:000107f0  sxh r11
ram:000107f2  mov r29,r17
ram:000107f4  shl 0x1,r17
ram:000107f6  mov r17,r10
ram:000107f8  mov 0xc1538,r15
ram:000107fe  mov r10,r16
ram:00010800  add r15,r16
ram:00010802  ld.h 0x0[r16],r14
ram:00010806  mov r14,r13
ram:00010808  mov r13,r7
ram:0001080a  mov r11,r12
ram:0001080c  mov r12,r8
ram:0001080e  mov 0x1045a0c,r6
ram:00010814  jarl 0x0000fc24,lp
ram:00010818  mov r29,r10
ram:0001081a  shl 0x1,r10
ram:0001081c  mov r10,r11
ram:0001081e  mov 0xc1550,r16
ram:00010824  mov r11,r17
ram:00010826  add r16,r17
ram:00010828  ld.hu 0x0[r17],r14
ram:0001082c  mov 0x10459e7,r13
ram:00010832  mov r14,r15
ram:00010834  add r13,r15
ram:00010836  mov r15,r6
ram:00010838  addi 0x1,r29,r12
ram:0001083c  mov r12,r10
ram:0001083e  shl 0x1,r10
ram:00010840  mov r10,r11
ram:00010842  mov 0xc1550,r16
ram:00010848  mov r11,r17
ram:0001084a  add r16,r17
ram:0001084c  ld.hu 0x0[r17],r15
ram:00010850  mov r29,r13
ram:00010852  shl 0x1,r13
ram:00010854  mov r13,r14
ram:00010856  mov 0xc1550,r11
ram:0001085c  mov r14,r12
ram:0001085e  add r11,r12
ram:00010860  ld.hu 0x0[r12],r10
ram:00010864  mov r15,r17
ram:00010866  sub r10,r17
ram:00010868  mov r17,r16
ram:0001086a  zxb r16
ram:0001086c  mov r16,r15
ram:0001086e  mov r15,r7
ram:00010870  jarl 0x0000fdb4,lp
ram:00010874  mov 0x104598e,r13
ram:0001087a  mov r29,r14
ram:0001087c  add r13,r14
ram:0001087e  mov 0x104598e,r11
ram:00010884  mov r29,r12
ram:00010886  add r11,r12
ram:00010888  ld.bu 0x0[r12],r10
ram:0001088c  andi 0xfe,r10,r17
ram:00010890  ori 0x2,r17,r16
ram:00010894  mov r16,r15
ram:00010896  zxb r15
ram:00010898  st.b r15,0x0[r14]
ram:0001089c  LAB_ram_0001089c: ld.w 0x4[sp],lp
ram:000108a0  ld.w 0x0[sp],r29
ram:000108a4  add 0x8,sp
ram:000108a6  jmp [lp]
*/
