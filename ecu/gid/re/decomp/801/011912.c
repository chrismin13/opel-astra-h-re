// FUN_ram_00011912 @ ram:00011912  (488 bytes)

undefined4 FUN_ram_00011912(int param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  
  uVar6 = param_2 & 0xff;
  if (((&DAT_ram_010462ba)[param_1] & 8) == 0) {
    uVar3 = 0xfffffffd;
  }
  else {
    FUN_ram_00011afa(param_1,uVar6);
    if (((&DAT_ram_000c1906)[param_2 & 7] & (&DAT_ram_01046334)[(int)uVar6 >> 3]) == 0) {
      uVar3 = 0xfffffffd;
    }
    else {
      uVar1 = *(ushort *)((int)&PTR_DAT_ram_00110000_ram_000c2400 + (param_1 + 1) * 2);
      for (uVar4 = (int)(uint)*(ushort *)((int)&PTR_DAT_ram_00110000_ram_000c2400 + param_1 * 2) >>
                   3; uVar4 = uVar4 & 0xffff, uVar4 <= ((int)(uVar1 - 1) >> 3 & 0xffffU);
          uVar4 = uVar4 + 1) {
        bVar5 = (&DAT_ram_010462bc)[uVar4] & (&DAT_ram_000c289c)[uVar4 + (short)param_1 * 6];
        uVar2 = (uint)(byte)(&DAT_ram_000c27ed)[param_1];
        while (uVar2 = uVar2 - 1, (int)(uint)(byte)(&DAT_ram_000c27ec)[param_1] <= (int)uVar2) {
          if ((uVar6 != uVar2) &&
             (((&DAT_ram_000c1906)[uVar2 & 7] & (&DAT_ram_01046334)[(int)uVar2 >> 3]) != 0)) {
            bVar5 = bVar5 | (&DAT_ram_000c284c)[uVar4 + (short)uVar2 * 6];
          }
        }
        (&DAT_ram_010462bc)[uVar4] = (&DAT_ram_0104632c)[uVar4] & bVar5;
      }
      (&DAT_ram_01046334)[(int)uVar6 >> 3] =
           (&DAT_ram_01046334)[(int)uVar6 >> 3] & ~(&DAT_ram_000c1906)[param_2 & 7];
      uVar3 = 2;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00011912  add -0xc,sp
ram:00011914  st.w lp,0x8[sp]
ram:00011918  st.w r28,0x4[sp]
ram:0001191c  st.w r29,0x0[sp]
ram:00011920  mov r6,r29
ram:00011922  mov r7,r28
ram:00011924  zxb r28
ram:00011926  mov 0x10462ba,r16
ram:0001192c  mov r29,r17
ram:0001192e  add r16,r17
ram:00011930  ld.bu 0x0[r17],r14
ram:00011934  andi 0x8,r14,r15
ram:00011938  cmp r0,r15
ram:0001193a  bne 0x00011942
ram:0001193c  mov -0x3,r11
ram:0001193e  jr 0x00011ae8
ram:00011942  LAB_ram_00011942: mov r29,r6
ram:00011944  mov r28,r13
ram:00011946  mov r13,r7
ram:00011948  jarl 0x00011afa,lp
ram:0001194c  mov r28,r12
ram:0001194e  mov r12,r11
ram:00011950  sar 0x3,r11
ram:00011952  mov 0x1046334,r17
ram:00011958  mov r11,r10
ram:0001195a  add r17,r10
ram:0001195c  ld.bu 0x0[r10],r16
ram:00011960  mov r28,r15
ram:00011962  andi 0x7,r15,r14
ram:00011966  mov 0xc1906,r12
ram:0001196c  mov r14,r13
ram:0001196e  add r12,r13
ram:00011970  ld.bu 0x0[r13],r11
ram:00011974  mov r11,r10
ram:00011976  and r16,r10
ram:00011978  cmp r0,r10
ram:0001197a  bne 0x00011982
ram:0001197c  mov -0x3,r11
ram:0001197e  jr 0x00011ae8
ram:00011982  LAB_ram_00011982: mov r29,r16
ram:00011984  shl 0x1,r16
ram:00011986  mov r16,r17
ram:00011988  mov 0xc2400,r14
ram:0001198e  mov r17,r15
ram:00011990  add r14,r15
ram:00011992  ld.hu 0x0[r15],r13
ram:00011996  mov r13,r12
ram:00011998  sar 0x3,r12
ram:0001199a  mov r12,r11
ram:0001199c  zxh r11
ram:0001199e  mov r11,r9
ram:000119a0  addi 0x1,r29,r10
ram:000119a4  mov r10,r16
ram:000119a6  shl 0x1,r16
ram:000119a8  mov r16,r17
ram:000119aa  mov 0xc2400,r14
ram:000119b0  mov r17,r15
ram:000119b2  add r14,r15
ram:000119b4  ld.hu 0x0[r15],r13
ram:000119b8  addi -0x1,r13,r12
ram:000119bc  mov r12,r11
ram:000119be  sar 0x3,r11
ram:000119c0  mov r11,r10
ram:000119c2  zxh r10
ram:000119c4  mov r10,r6
ram:000119c6  br 0x00011aa6
ram:000119c8  LAB_ram_000119c8: mov r29,r17
ram:000119ca  sxh r17
ram:000119cc  mulhi 0x6,r17,r16
ram:000119d0  mov r9,r14
ram:000119d2  add r16,r14
ram:000119d4  mov r14,r15
ram:000119d6  mov 0xc289c,r12
ram:000119dc  mov r15,r13
ram:000119de  add r12,r13
ram:000119e0  ld.bu 0x0[r13],r11
ram:000119e4  mov 0x10462bc,r17
ram:000119ea  mov r9,r10
ram:000119ec  add r17,r10
ram:000119ee  ld.bu 0x0[r10],r16
ram:000119f2  mov r16,r15
ram:000119f4  and r11,r15
ram:000119f6  mov r15,r14
ram:000119f8  zxb r14
ram:000119fa  mov r14,r7
ram:000119fc  addi 0x1,r29,r13
ram:00011a00  mov 0xc27ec,r11
ram:00011a06  mov r13,r12
ram:00011a08  add r11,r12
ram:00011a0a  ld.bu 0x0[r12],r10
ram:00011a0e  addi -0x1,r10,r8
ram:00011a12  br 0x00011a6a
ram:00011a14  LAB_ram_00011a14: mov r28,r17
ram:00011a16  cmp r8,r17
ram:00011a18  be 0x00011a68
ram:00011a1a  mov r8,r16
ram:00011a1c  sar 0x3,r16
ram:00011a1e  mov 0x1046334,r14
ram:00011a24  mov r16,r15
ram:00011a26  add r14,r15
ram:00011a28  ld.bu 0x0[r15],r13
ram:00011a2c  andi 0x7,r8,r12
ram:00011a30  mov 0xc1906,r10
ram:00011a36  mov r12,r11
ram:00011a38  add r10,r11
ram:00011a3a  ld.bu 0x0[r11],r17
ram:00011a3e  mov r17,r16
ram:00011a40  and r13,r16
ram:00011a42  cmp r0,r16
ram:00011a44  be 0x00011a68
ram:00011a46  mov r8,r15
ram:00011a48  sxh r15
ram:00011a4a  mulhi 0x6,r15,r14
ram:00011a4e  mov r9,r12
ram:00011a50  add r14,r12
ram:00011a52  mov r12,r13
ram:00011a54  mov 0xc284c,r10
ram:00011a5a  mov r13,r11
ram:00011a5c  add r10,r11
ram:00011a5e  ld.bu 0x0[r11],r17
ram:00011a62  mov r17,r16
ram:00011a64  or r16,r7
ram:00011a66  zxb r7
ram:00011a68  LAB_ram_00011a68: add -0x1,r8
ram:00011a6a  LAB_ram_00011a6a: mov 0xc27ec,r14
ram:00011a70  mov r29,r15
ram:00011a72  add r14,r15
ram:00011a74  ld.bu 0x0[r15],r13
ram:00011a78  cmp r13,r8
ram:00011a7a  bge 0x00011a14
ram:00011a7c  mov 0x10462bc,r11
ram:00011a82  mov r9,r12
ram:00011a84  add r11,r12
ram:00011a86  mov r7,r10
ram:00011a88  mov 0x104632c,r16
ram:00011a8e  mov r9,r17
ram:00011a90  add r16,r17
ram:00011a92  ld.bu 0x0[r17],r15
ram:00011a96  mov r15,r14
ram:00011a98  and r10,r14
ram:00011a9a  mov r14,r13
ram:00011a9c  zxb r13
ram:00011a9e  st.b r13,0x0[r12]
ram:00011aa2  add 0x1,r9
ram:00011aa4  zxh r9
ram:00011aa6  LAB_ram_00011aa6: mov r9,r12
ram:00011aa8  mov r6,r11
ram:00011aaa  cmp r11,r12
ram:00011aac  bnh 0x000119c8
ram:00011aae  mov r28,r10
ram:00011ab0  andi 0x7,r10,r17
ram:00011ab4  mov 0xc1906,r15
ram:00011aba  mov r17,r16
ram:00011abc  add r15,r16
ram:00011abe  ld.bu 0x0[r16],r14
ram:00011ac2  not r14,r13
ram:00011ac4  mov r13,r12
ram:00011ac6  zxb r12
ram:00011ac8  mov r12,r11
ram:00011aca  mov r11,r10
ram:00011acc  mov r28,r17
ram:00011ace  mov r17,r16
ram:00011ad0  sar 0x3,r16
ram:00011ad2  mov 0x1046334,r14
ram:00011ad8  mov r16,r15
ram:00011ada  add r14,r15
ram:00011adc  ld.bu 0x0[r15],r13
ram:00011ae0  and r10,r13
ram:00011ae2  st.b r13,0x0[r15]
ram:00011ae6  mov 0x2,r11
ram:00011ae8  LAB_ram_00011ae8: mov r11,r10
ram:00011aea  ld.w 0x8[sp],lp
ram:00011aee  ld.w 0x0[sp],r29
ram:00011af2  ld.w 0x4[sp],r28
ram:00011af6  add 0xc,sp
ram:00011af8  jmp [lp]
*/
