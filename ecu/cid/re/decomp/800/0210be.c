// theft_021016 @ ram:000210be  (284 bytes)

/* Theft protection, not analysed */

void theft_021016(short param_1,int param_2)

{
  bool bVar1;
  
  if (DAT_ram_01083c94 == 10) {
    theft_021af0(6);
  }
  else if (DAT_ram_01083c94 == 0xd) {
    if (DAT_ram_01083c90 == 2) {
      bVar1 = false;
      if ((DAT_ram_01082be0 == 0) && (DAT_ram_01082be4 == 0)) {
        bVar1 = true;
      }
      if (!bVar1) {
        if (((param_2 == DAT_ram_01082be0) && (param_1 == DAT_ram_01082be4)) &&
           (DAT_ram_01083caf == '\0')) {
          theft_0221b6();
          DAT_ram_01083ca4 = 0xdc;
          DAT_ram_01083c94 = 4;
        }
        else {
          theft_021af0(6);
          if (DAT_ram_01083caf == '\0') {
            theft_02202e();
          }
          DAT_ram_01083c94 = 0xd;
          DAT_ram_01083c98 = 2;
          DAT_ram_01083c90 = 2;
        }
      }
    }
    else if (((DAT_ram_01083c90 == 0xc) && (theft_021af0(6), DAT_ram_01083caf == '\0')) &&
            ((param_2 != DAT_ram_01082be0 || (param_1 != DAT_ram_01082be4)))) {
      theft_02202e();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000210be  add -0xc,sp
ram:000210c0  st.w lp,0x8[sp]
ram:000210c4  st.w r28,0x4[sp]
ram:000210c8  st.w r29,0x0[sp]
ram:000210cc  mov r6,r29
ram:000210ce  zxh r29
ram:000210d0  mov r7,r28
ram:000210d2  movhi 0x108,r0,r10
ram:000210d6  ld.w 0x3c94[r10],r10
ram:000210da  cmp 0xa,r10
ram:000210dc  be 0x000210e4
ram:000210de  cmp 0xd,r10
ram:000210e0  be 0x000210ec
ram:000210e2  br 0x000211ca
ram:000210e4  LAB_ram_000210e4: mov 0x6,r6
ram:000210e6  jarl 0x00021b98,lp
ram:000210ea  br 0x000211ca
ram:000210ec  LAB_ram_000210ec: movhi 0x108,r0,r10
ram:000210f0  ld.w 0x3c90[r10],r10
ram:000210f4  cmp 0x2,r10
ram:000210f6  be 0x0002112e
ram:000210f8  cmp 0xc,r10
ram:000210fa  bne 0x000211ca
ram:000210fc  mov 0x6,r6
ram:000210fe  jarl 0x00021b98,lp
ram:00021102  movhi 0x108,r0,r17
ram:00021106  ld.bu 0x3caf[r17],r17
ram:0002110a  cmp r0,r17
ram:0002110c  bne 0x000211ca
ram:0002110e  movhi 0x108,r0,r16
ram:00021112  ld.w 0x2be0[r16],r16
ram:00021116  cmp r16,r28
ram:00021118  bne 0x00021128
ram:0002111a  mov r29,r15
ram:0002111c  movhi 0x108,r0,r14
ram:00021120  ld.hu 0x2be4[r14],r14
ram:00021124  cmp r14,r15
ram:00021126  be 0x000211ca
ram:00021128  LAB_ram_00021128: jarl 0x000220d6,lp
ram:0002112c  br 0x000211ca
ram:0002112e  LAB_ram_0002112e: mov 0x0,r10
ram:00021130  movhi 0x108,r0,r13
ram:00021134  ld.w 0x2be0[r13],r13
ram:00021138  cmp r0,r13
ram:0002113a  bne 0x0002114a
ram:0002113c  movhi 0x108,r0,r12
ram:00021140  ld.hu 0x2be4[r12],r12
ram:00021144  cmp r0,r12
ram:00021146  bne 0x0002114a
ram:00021148  mov 0x1,r10
ram:0002114a  LAB_ram_0002114a: mov r10,r11
ram:0002114c  zxb r11
ram:0002114e  mov r11,r10
ram:00021150  cmp r0,r10
ram:00021152  bne 0x000211ca
ram:00021154  movhi 0x108,r0,r17
ram:00021158  ld.w 0x2be0[r17],r17
ram:0002115c  cmp r17,r28
ram:0002115e  bne 0x00021196
ram:00021160  mov r29,r16
ram:00021162  movhi 0x108,r0,r15
ram:00021166  ld.hu 0x2be4[r15],r15
ram:0002116a  cmp r15,r16
ram:0002116c  bne 0x00021196
ram:0002116e  movhi 0x108,r0,r14
ram:00021172  ld.bu 0x3caf[r14],r14
ram:00021176  cmp r0,r14
ram:00021178  bne 0x00021196
ram:0002117a  jarl 0x0002225e,lp
ram:0002117e  movea 0xdc,r0,r13
ram:00021182  movhi 0x108,r0,r1
ram:00021186  st.h r13,0x3ca4[r1]
ram:0002118a  mov 0x4,r12
ram:0002118c  movhi 0x108,r0,r1
ram:00021190  st.w r12,0x3c94[r1]
ram:00021194  br 0x000211ca
ram:00021196  LAB_ram_00021196: mov 0x6,r6
ram:00021198  jarl 0x00021b98,lp
ram:0002119c  movhi 0x108,r0,r11
ram:000211a0  ld.bu 0x3caf[r11],r11
ram:000211a4  cmp r0,r11
ram:000211a6  bne 0x000211ac
ram:000211a8  jarl 0x000220d6,lp
ram:000211ac  LAB_ram_000211ac: mov 0xd,r10
ram:000211ae  movhi 0x108,r0,r1
ram:000211b2  st.w r10,0x3c94[r1]
ram:000211b6  mov 0x2,r17
ram:000211b8  movhi 0x108,r0,r1
ram:000211bc  st.w r17,0x3c98[r1]
ram:000211c0  mov 0x2,r16
ram:000211c2  movhi 0x108,r0,r1
ram:000211c6  st.w r16,0x3c90[r1]
ram:000211ca  LAB_ram_000211ca: ld.w 0x8[sp],lp
ram:000211ce  ld.w 0x0[sp],r29
ram:000211d2  ld.w 0x4[sp],r28
ram:000211d6  add 0xc,sp
ram:000211d8  jmp [lp]
*/
