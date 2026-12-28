// vn_check_wakeup @ ram:0000c98e  (850 bytes)

/* (channel, phase) After a wake-up: phase 1 re-announces, phase 2 starts the initially active
   networks */

void vn_check_wakeup(int param_1,char param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = (&DAT_ram_000bbfc5)[param_1];
  while( true ) {
    cVar1 = cVar1 + -1;
    iVar3 = (int)cVar1;
    if (iVar3 < (char)(&DAT_ram_000bbfc4)[param_1]) break;
    if (((&DAT_ram_000bbfb0)[iVar3] & 0x80) != 0) {
      if (param_2 == '\x02') {
        if (((&DAT_ram_010838b4)[iVar3] & 8) != 0) {
          *(undefined2 *)(&DAT_ram_01083898 + iVar3 * 2) =
               *(undefined2 *)(&DAT_ram_000bbb20 + param_1 * 2);
        }
        can_global_irq_disable();
        (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 4;
        (&DAT_ram_010838b4)[iVar3] = (&DAT_ram_010838b4)[iVar3] | 0x20;
        can_global_irq_restore();
      }
      else {
        can_global_irq_disable();
        if (((&DAT_ram_000bbfd8)[iVar3] &
            (&DAT_ram_01083895)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bbfc8 + iVar3)]) != 0) {
          (&DAT_ram_01083895)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bbfc8 + iVar3)] =
               (&DAT_ram_01083895)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bbfc8 + iVar3)] &
               ~(&DAT_ram_000bbfd8)[iVar3];
          if (*(ushort *)(&DAT_ram_01083880 + param_1 * 2) <
              *(ushort *)(&DAT_ram_000bc188 + param_1 * 2)) {
            *(undefined2 *)(&DAT_ram_01083880 + param_1 * 2) =
                 *(undefined2 *)(&DAT_ram_000bc188 + param_1 * 2);
          }
          if (((&DAT_ram_010838b4)[iVar3] & 4) == 0) {
            (&DAT_ram_01083892)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bbfc8 + iVar3)] =
                 (&DAT_ram_01083892)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bbfc8 + iVar3)] &
                 ~(&DAT_ram_000bbfd8)[iVar3];
          }
        }
        if (((&DAT_ram_010838b4)[iVar3] & 0x80) != 0) {
          (&DAT_ram_010838b4)[iVar3] = (&DAT_ram_010838b4)[iVar3] & 0x7f;
        }
        (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 4;
        can_global_irq_restore();
        if (((&DAT_ram_010838b4)[iVar3] & 0x10) == 0) {
          can_global_irq_disable();
          iVar2 = il_rx_connect(param_1,cVar1);
          if (iVar2 != -3) {
            (&DAT_ram_010838b4)[iVar3] = (&DAT_ram_010838b4)[iVar3] | 0x10;
          }
          can_global_irq_restore();
        }
      }
    }
  }
  can_global_irq_disable();
  if (param_2 == '\x02') {
    (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xfd;
  }
  if (param_2 == '\x01') {
    (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xf7;
    cVar1 = (&DAT_ram_000bbfe9)[param_1];
    while( true ) {
      cVar1 = cVar1 + -1;
      if ((int)cVar1 < (int)(char)(&DAT_ram_000bbfe8)[param_1]) break;
      if ((&DAT_ram_01083895)[cVar1] != '\0') {
        (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 8;
      }
    }
    (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] & 0xfe;
  }
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:0000c98e  add -0x10,sp
ram:0000c990  st.w lp,0xc[sp]
ram:0000c994  st.w r27,0x8[sp]
ram:0000c998  st.w r28,0x4[sp]
ram:0000c99c  st.w r29,0x0[sp]
ram:0000c9a0  mov r6,r28
ram:0000c9a2  mov r7,r27
ram:0000c9a4  zxb r27
ram:0000c9a6  addi 0x1,r28,r17
ram:0000c9aa  mov 0xbbfc4,r15
ram:0000c9b0  mov r17,r16
ram:0000c9b2  add r15,r16
ram:0000c9b4  ld.b 0x0[r16],r14
ram:0000c9b8  mov r14,r13
ram:0000c9ba  addi -0x1,r13,r12
ram:0000c9be  mov r12,r11
ram:0000c9c0  sxb r11
ram:0000c9c2  mov r11,r29
ram:0000c9c4  jr 0x0000cbfe
ram:0000c9c8  LAB_ram_0000c9c8: mov 0xbbfb0,r17
ram:0000c9ce  mov r29,r16
ram:0000c9d0  add r17,r16
ram:0000c9d2  mov r16,r10
ram:0000c9d4  ld.bu 0x0[r10],r14
ram:0000c9d8  andi 0x80,r14,r15
ram:0000c9dc  cmp r0,r15
ram:0000c9de  bne 0x0000c9e4
ram:0000c9e0  jr 0x0000cbfa
ram:0000c9e4  LAB_ram_0000c9e4: mov r27,r13
ram:0000c9e6  cmp 0x2,r13
ram:0000c9e8  bne 0x0000ca5c
ram:0000c9ea  mov 0x10838b4,r11
ram:0000c9f0  mov r29,r10
ram:0000c9f2  add r11,r10
ram:0000c9f4  mov r10,r12
ram:0000c9f6  ld.bu 0x0[r12],r17
ram:0000c9fa  andi 0x8,r17,r16
ram:0000c9fe  cmp r0,r16
ram:0000ca00  be 0x0000ca2a
ram:0000ca02  mov r29,r14
ram:0000ca04  shl 0x1,r14
ram:0000ca06  mov r14,r15
ram:0000ca08  mov 0x1083898,r12
ram:0000ca0e  mov r15,r13
ram:0000ca10  add r12,r13
ram:0000ca12  mov r28,r10
ram:0000ca14  shl 0x1,r10
ram:0000ca16  mov r10,r11
ram:0000ca18  mov 0xbbb20,r16
ram:0000ca1e  mov r11,r17
ram:0000ca20  add r16,r17
ram:0000ca22  ld.hu 0x0[r17],r15
ram:0000ca26  st.h r15,0x0[r13]
ram:0000ca2a  LAB_ram_0000ca2a: jarl 0x0000a600,lp
ram:0000ca2e  mov r28,r13
ram:0000ca30  shl 0x2,r13
ram:0000ca32  mov r13,r14
ram:0000ca34  mov 0x1083868,r11
ram:0000ca3a  mov r14,r12
ram:0000ca3c  add r11,r12
ram:0000ca3e  set1 0x2,0x2[r12]
ram:0000ca42  mov 0x10838b4,r17
ram:0000ca48  mov r29,r16
ram:0000ca4a  add r17,r16
ram:0000ca4c  mov r16,r10
ram:0000ca4e  mov r10,r15
ram:0000ca50  set1 0x5,0x0[r15]
ram:0000ca54  jarl 0x0000a5ce,lp
ram:0000ca58  jr 0x0000cbfa
ram:0000ca5c  LAB_ram_0000ca5c: jarl 0x0000a600,lp
ram:0000ca60  mov 0xbbfc8,r13
ram:0000ca66  mov r29,r12
ram:0000ca68  add r13,r12
ram:0000ca6a  mov r12,r14
ram:0000ca6c  ld.bu 0x0[r14],r10
ram:0000ca70  mov 0x1083895,r17
ram:0000ca76  mov r10,r11
ram:0000ca78  add r17,r11
ram:0000ca7a  ld.bu 0x0[r11],r16
ram:0000ca7e  mov 0xbbfd8,r14
ram:0000ca84  mov r29,r13
ram:0000ca86  add r14,r13
ram:0000ca88  mov r13,r15
ram:0000ca8a  ld.bu 0x0[r15],r12
ram:0000ca8e  mov r12,r11
ram:0000ca90  and r16,r11
ram:0000ca92  cmp r0,r11
ram:0000ca94  be 0x0000cb6e
ram:0000ca96  mov 0xbbfd8,r17
ram:0000ca9c  mov r29,r16
ram:0000ca9e  add r17,r16
ram:0000caa0  mov r16,r10
ram:0000caa2  ld.bu 0x0[r10],r15
ram:0000caa6  not r15,r14
ram:0000caa8  mov 0xbbfc8,r12
ram:0000caae  mov r29,r11
ram:0000cab0  add r12,r11
ram:0000cab2  mov r11,r13
ram:0000cab4  ld.bu 0x0[r13],r17
ram:0000cab8  mov 0x1083895,r16
ram:0000cabe  mov r17,r10
ram:0000cac0  add r16,r10
ram:0000cac2  ld.bu 0x0[r10],r15
ram:0000cac6  and r14,r15
ram:0000cac8  st.b r15,0x0[r10]
ram:0000cacc  mov r28,r13
ram:0000cace  shl 0x1,r13
ram:0000cad0  mov r13,r14
ram:0000cad2  mov 0x1083880,r11
ram:0000cad8  mov r14,r12
ram:0000cada  add r11,r12
ram:0000cadc  ld.hu 0x0[r12],r10
ram:0000cae0  mov r28,r16
ram:0000cae2  shl 0x1,r16
ram:0000cae4  mov r16,r17
ram:0000cae6  mov 0xbc188,r14
ram:0000caec  mov r17,r15
ram:0000caee  add r14,r15
ram:0000caf0  ld.hu 0x0[r15],r13
ram:0000caf4  cmp r13,r10
ram:0000caf6  bnc 0x0000cb20
ram:0000caf8  mov r28,r11
ram:0000cafa  shl 0x1,r11
ram:0000cafc  mov r11,r12
ram:0000cafe  mov 0x1083880,r17
ram:0000cb04  mov r12,r10
ram:0000cb06  add r17,r10
ram:0000cb08  mov r28,r15
ram:0000cb0a  shl 0x1,r15
ram:0000cb0c  mov r15,r16
ram:0000cb0e  mov 0xbc188,r13
ram:0000cb14  mov r16,r14
ram:0000cb16  add r13,r14
ram:0000cb18  ld.hu 0x0[r14],r12
ram:0000cb1c  st.h r12,0x0[r10]
ram:0000cb20  LAB_ram_0000cb20: mov 0x10838b4,r10
ram:0000cb26  mov r29,r17
ram:0000cb28  add r10,r17
ram:0000cb2a  mov r17,r11
ram:0000cb2c  ld.bu 0x0[r11],r15
ram:0000cb30  andi 0x4,r15,r16
ram:0000cb34  cmp r0,r16
ram:0000cb36  bne 0x0000cb6e
ram:0000cb38  mov 0xbbfd8,r13
ram:0000cb3e  mov r29,r12
ram:0000cb40  add r13,r12
ram:0000cb42  mov r12,r14
ram:0000cb44  ld.bu 0x0[r14],r11
ram:0000cb48  not r11,r10
ram:0000cb4a  mov 0xbbfc8,r16
ram:0000cb50  mov r29,r15
ram:0000cb52  add r16,r15
ram:0000cb54  mov r15,r17
ram:0000cb56  ld.bu 0x0[r17],r13
ram:0000cb5a  mov 0x1083892,r12
ram:0000cb60  mov r13,r14
ram:0000cb62  add r12,r14
ram:0000cb64  ld.bu 0x0[r14],r11
ram:0000cb68  and r10,r11
ram:0000cb6a  st.b r11,0x0[r14]
ram:0000cb6e  LAB_ram_0000cb6e: mov 0x10838b4,r17
ram:0000cb74  mov r29,r16
ram:0000cb76  add r17,r16
ram:0000cb78  mov r16,r10
ram:0000cb7a  ld.bu 0x0[r10],r14
ram:0000cb7e  andi 0x80,r14,r15
ram:0000cb82  cmp r0,r15
ram:0000cb84  be 0x0000cb9e
ram:0000cb86  mov 0x10838b4,r12
ram:0000cb8c  mov r29,r11
ram:0000cb8e  add r12,r11
ram:0000cb90  mov r11,r13
ram:0000cb92  ld.bu 0x0[r13],r10
ram:0000cb96  andi 0x7f,r10,r10
ram:0000cb9a  st.b r10,0x0[r13]
ram:0000cb9e  LAB_ram_0000cb9e: mov r28,r16
ram:0000cba0  shl 0x2,r16
ram:0000cba2  mov r16,r17
ram:0000cba4  mov 0x1083868,r14
ram:0000cbaa  mov r17,r15
ram:0000cbac  add r14,r15
ram:0000cbae  set1 0x2,0x2[r15]
ram:0000cbb2  jarl 0x0000a5ce,lp
ram:0000cbb6  mov 0x10838b4,r12
ram:0000cbbc  mov r29,r11
ram:0000cbbe  add r12,r11
ram:0000cbc0  mov r11,r13
ram:0000cbc2  ld.bu 0x0[r13],r17
ram:0000cbc6  andi 0x10,r17,r10
ram:0000cbca  cmp r0,r10
ram:0000cbcc  bne 0x0000cbfa
ram:0000cbce  jarl 0x0000a600,lp
ram:0000cbd2  mov r28,r6
ram:0000cbd4  mov r29,r16
ram:0000cbd6  zxb r16
ram:0000cbd8  mov r16,r15
ram:0000cbda  mov r15,r7
ram:0000cbdc  jarl 0x00011644,lp
ram:0000cbe0  cmp -0x3,r10
ram:0000cbe2  be 0x0000cbf6
ram:0000cbe4  mov 0x10838b4,r13
ram:0000cbea  mov r29,r12
ram:0000cbec  add r13,r12
ram:0000cbee  mov r12,r14
ram:0000cbf0  mov r14,r11
ram:0000cbf2  set1 0x4,0x0[r11]
ram:0000cbf6  LAB_ram_0000cbf6: jarl 0x0000a5ce,lp
ram:0000cbfa  LAB_ram_0000cbfa: add -0x1,r29
ram:0000cbfc  sxb r29
ram:0000cbfe  LAB_ram_0000cbfe: mov r29,r10
ram:0000cc00  mov 0xbbfc4,r16
ram:0000cc06  mov r28,r17
ram:0000cc08  add r16,r17
ram:0000cc0a  ld.b 0x0[r17],r15
ram:0000cc0e  mov r15,r14
ram:0000cc10  cmp r14,r10
ram:0000cc12  blt 0x0000cc18
ram:0000cc14  jr 0x0000c9c8
ram:0000cc18  LAB_ram_0000cc18: jarl 0x0000a600,lp
ram:0000cc1c  mov r27,r13
ram:0000cc1e  cmp 0x2,r13
ram:0000cc20  bne 0x0000cc36
ram:0000cc22  mov r28,r11
ram:0000cc24  shl 0x2,r11
ram:0000cc26  mov r11,r12
ram:0000cc28  mov 0x1083868,r17
ram:0000cc2e  mov r12,r10
ram:0000cc30  add r17,r10
ram:0000cc32  clr1 0x1,0x2[r10]
ram:0000cc36  LAB_ram_0000cc36: mov r27,r16
ram:0000cc38  cmp 0x1,r16
ram:0000cc3a  bne 0x0000ccc6
ram:0000cc3c  mov r28,r14
ram:0000cc3e  shl 0x2,r14
ram:0000cc40  mov r14,r15
ram:0000cc42  mov 0x1083868,r12
ram:0000cc48  mov r15,r13
ram:0000cc4a  add r12,r13
ram:0000cc4c  clr1 0x3,0x2[r13]
ram:0000cc50  addi 0x1,r28,r11
ram:0000cc54  mov 0xbbfe8,r17
ram:0000cc5a  mov r11,r10
ram:0000cc5c  add r17,r10
ram:0000cc5e  ld.b 0x0[r10],r16
ram:0000cc62  mov r16,r15
ram:0000cc64  addi -0x1,r15,r14
ram:0000cc68  mov r14,r13
ram:0000cc6a  sxb r13
ram:0000cc6c  mov r13,r29
ram:0000cc6e  br 0x0000cc9c
ram:0000cc70  LAB_ram_0000cc70: mov 0x1083895,r11
ram:0000cc76  mov r29,r10
ram:0000cc78  add r11,r10
ram:0000cc7a  mov r10,r12
ram:0000cc7c  ld.bu 0x0[r12],r17
ram:0000cc80  cmp r0,r17
ram:0000cc82  be 0x0000cc98
ram:0000cc84  mov r28,r15
ram:0000cc86  shl 0x2,r15
ram:0000cc88  mov r15,r16
ram:0000cc8a  mov 0x1083868,r13
ram:0000cc90  mov r16,r14
ram:0000cc92  add r13,r14
ram:0000cc94  set1 0x3,0x2[r14]
ram:0000cc98  LAB_ram_0000cc98: add -0x1,r29
ram:0000cc9a  sxb r29
ram:0000cc9c  LAB_ram_0000cc9c: mov r29,r12
ram:0000cc9e  mov 0xbbfe8,r10
ram:0000cca4  mov r28,r11
ram:0000cca6  add r10,r11
ram:0000cca8  ld.b 0x0[r11],r17
ram:0000ccac  mov r17,r16
ram:0000ccae  cmp r16,r12
ram:0000ccb0  bge 0x0000cc70
ram:0000ccb2  mov r28,r14
ram:0000ccb4  shl 0x2,r14
ram:0000ccb6  mov r14,r15
ram:0000ccb8  mov 0x1083868,r12
ram:0000ccbe  mov r15,r13
ram:0000ccc0  add r12,r13
ram:0000ccc2  clr1 0x0,0x2[r13]
ram:0000ccc6  LAB_ram_0000ccc6: jarl 0x0000a5ce,lp
ram:0000ccca  ld.w 0xc[sp],lp
ram:0000ccce  ld.w 0x0[sp],r29
ram:0000ccd2  ld.w 0x4[sp],r28
ram:0000ccd6  ld.w 0x8[sp],r27
ram:0000ccda  addi 0x10,sp,sp
ram:0000ccde  jmp [lp]
*/
