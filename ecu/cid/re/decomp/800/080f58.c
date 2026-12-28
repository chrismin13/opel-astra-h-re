// CRange_DistAvgConst @ ram:00080f58  (438 bytes)

/* Averaging distance 1/2/3 by tank content: above EEPROM 0x37+5 l, below 0x37, below 0x39; stores
   the consumption when leaving 1 */

void CRange_DistAvgConst(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_9;
  
  uVar1 = uint_to_float(*(undefined4 *)(param_1 + 0x528));
  iVar2 = float_cmp(*(undefined4 *)(param_1 + 0x47c),uVar1);
  if (iVar2 < 0) {
    *(undefined4 *)(param_1 + 0x538) = *(undefined4 *)(param_1 + 0x534);
    log_begin(0xf,8);
    log_printf("CRange:: DistAvgConst = 3");
  }
  else {
    uVar1 = uint_to_float(*(int *)(param_1 + 0x524) + 500000);
    iVar2 = float_cmp(*(undefined4 *)(param_1 + 0x47c),uVar1);
    if (iVar2 < 1) {
      uVar1 = uint_to_float(*(undefined4 *)(param_1 + 0x524));
      iVar2 = float_cmp(*(undefined4 *)(param_1 + 0x47c),uVar1);
      if ((iVar2 < 0) && (*(int *)(param_1 + 0x538) != *(int *)(param_1 + 0x534))) {
        if (*(int *)(param_1 + 0x538) == *(int *)(param_1 + 0x52c)) {
          uVar3 = float_to_double(*(undefined4 *)(param_1 + 0x514));
          uVar3 = double_mul((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0,0x408f4000);
          uStack_9 = double_to_uint((int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
          iVar2 = float_cmp(*(undefined4 *)(param_1 + 0x514),0x3e828f5c);
          if (iVar2 < 0) {
            uVar1 = float_mul(*(undefined4 *)(param_1 + 0x514),0x447a0000);
            iVar2 = float_cmp(uVar1,0x3f800000);
            if (iVar2 < 0) {
              uStack_9 = 5;
            }
            else {
              uVar1 = float_mul(*(undefined4 *)(param_1 + 0x514),0x447a0000);
              uStack_9 = float_to_uint(uVar1);
            }
          }
          else {
            uStack_9 = 0xff;
          }
          eeprom_write(0x35,&uStack_9,1);
          rtc_ram_write(0x52,&uStack_9,1);
          log_begin(0xf,8);
          log_printf("CRange:: distTimeAveragedRangeConsumption stored, value = %d",uStack_9);
        }
        *(undefined4 *)(param_1 + 0x538) = *(undefined4 *)(param_1 + 0x530);
        log_begin(0xf,8);
        log_printf("CRange:: DistAvgConst = 2");
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x538) = *(undefined4 *)(param_1 + 0x52c);
      log_begin(0xf,8);
      log_printf("CRange:: DistAvgConst = 1");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00080f58  add -0xc,sp
ram:00080f5a  st.w lp,0x8[sp]
ram:00080f5e  st.w r29,0x4[sp]
ram:00080f62  mov r6,r29
ram:00080f64  ld.w 0x528[r29],r11
ram:00080f68  mov r11,r6
ram:00080f6a  jarl 0x000b9220,lp
ram:00080f6e  mov r10,r11
ram:00080f70  ld.w 0x47c[r29],r12
ram:00080f74  mov r11,r7
ram:00080f76  mov r12,r6
ram:00080f78  jarl 0x000ba0e0,lp
ram:00080f7c  mov r10,r11
ram:00080f7e  cmp r0,r11
ram:00080f80  bge 0x00080fa0
ram:00080f82  ld.w 0x534[r29],r16
ram:00080f86  st.w r16,0x538[r29]
ram:00080f8a  mov 0xf,r6
ram:00080f8c  mov 0x8,r7
ram:00080f8e  jarl 0x0002e1d6,lp
ram:00080f92  mov 0xd22b0,r6
ram:00080f98  jarl 0x0002e21e,lp
ram:00080f9c  jr 0x00081102
ram:00080fa0  LAB_ram_00080fa0: ld.w 0x524[r29],r11
ram:00080fa4  mov 0x7a120,r12
ram:00080faa  add r12,r11
ram:00080fac  mov r11,r6
ram:00080fae  jarl 0x000b9220,lp
ram:00080fb2  mov r10,r11
ram:00080fb4  ld.w 0x47c[r29],r12
ram:00080fb8  mov r11,r7
ram:00080fba  mov r12,r6
ram:00080fbc  jarl 0x000ba0e0,lp
ram:00080fc0  mov r10,r11
ram:00080fc2  cmp r0,r11
ram:00080fc4  ble 0x00080fe4
ram:00080fc6  ld.w 0x52c[r29],r15
ram:00080fca  st.w r15,0x538[r29]
ram:00080fce  mov 0xf,r6
ram:00080fd0  mov 0x8,r7
ram:00080fd2  jarl 0x0002e1d6,lp
ram:00080fd6  mov 0xd22cc,r6
ram:00080fdc  jarl 0x0002e21e,lp
ram:00080fe0  jr 0x00081102
ram:00080fe4  LAB_ram_00080fe4: ld.w 0x524[r29],r11
ram:00080fe8  mov r11,r6
ram:00080fea  jarl 0x000b9220,lp
ram:00080fee  mov r10,r11
ram:00080ff0  ld.w 0x47c[r29],r12
ram:00080ff4  mov r11,r7
ram:00080ff6  mov r12,r6
ram:00080ff8  jarl 0x000ba0e0,lp
ram:00080ffc  mov r10,r11
ram:00080ffe  cmp r0,r11
ram:00081000  blt 0x00081006
ram:00081002  jr 0x00081102
ram:00081006  LAB_ram_00081006: ld.w 0x534[r29],r14
ram:0008100a  ld.w 0x538[r29],r13
ram:0008100e  cmp r14,r13
ram:00081010  be 0x00081102
ram:00081012  ld.w 0x52c[r29],r12
ram:00081016  ld.w 0x538[r29],r11
ram:0008101a  cmp r12,r11
ram:0008101c  bne 0x000810e8
ram:0008101e  ld.w 0x514[r29],r6
ram:00081022  jarl 0x000b9118,lp
ram:00081026  mov r10,r14
ram:00081028  mov r11,r15
ram:0008102a  mov 0x408f4000,r13
ram:00081030  mov 0x0,r12
ram:00081032  mov r12,r8
ram:00081034  mov r13,r9
ram:00081036  mov r14,r6
ram:00081038  mov r15,r7
ram:0008103a  jarl 0x000b9712,lp
ram:0008103e  mov r10,r6
ram:00081040  mov r11,r7
ram:00081042  jarl 0x000b9388,lp
ram:00081046  zxb r10
ram:00081048  st.b r10,0x3[sp]
ram:0008104c  mov 0x3e828f5c,r10
ram:00081052  ld.w 0x514[r29],r11
ram:00081056  mov r10,r7
ram:00081058  mov r11,r6
ram:0008105a  jarl 0x000ba0e0,lp
ram:0008105e  cmp r0,r10
ram:00081060  blt 0x0008106c
ram:00081062  movea 0xff,r0,r10
ram:00081066  st.b r10,0x3[sp]
ram:0008106a  br 0x000810b4
ram:0008106c  LAB_ram_0008106c: ld.w 0x514[r29],r11
ram:00081070  movhi 0x447a,r0,r12
ram:00081074  mov r12,r7
ram:00081076  mov r11,r6
ram:00081078  jarl 0x000b9dee,lp
ram:0008107c  mov r10,r11
ram:0008107e  movhi 0x3f80,r0,r12
ram:00081082  mov r12,r7
ram:00081084  mov r11,r6
ram:00081086  jarl 0x000ba0e0,lp
ram:0008108a  mov r10,r11
ram:0008108c  cmp r0,r11
ram:0008108e  bge 0x00081098
ram:00081090  mov 0x5,r16
ram:00081092  st.b r16,0x3[sp]
ram:00081096  br 0x000810b4
ram:00081098  LAB_ram_00081098: ld.w 0x514[r29],r11
ram:0008109c  movhi 0x447a,r0,r12
ram:000810a0  mov r12,r7
ram:000810a2  mov r11,r6
ram:000810a4  jarl 0x000b9dee,lp
ram:000810a8  mov r10,r6
ram:000810aa  jarl 0x000b943e,lp
ram:000810ae  zxb r10
ram:000810b0  st.b r10,0x3[sp]
ram:000810b4  LAB_ram_000810b4: movea 0x35,r0,r6
ram:000810b8  movea 0x3,sp,r7
ram:000810bc  mov 0x1,r8
ram:000810be  jarl 0x0006904e,lp
ram:000810c2  movea 0x52,r0,r6
ram:000810c6  movea 0x3,sp,r7
ram:000810ca  mov 0x1,r8
ram:000810cc  jarl 0x000a6244,lp
ram:000810d0  mov 0xf,r6
ram:000810d2  mov 0x8,r7
ram:000810d4  jarl 0x0002e1d6,lp
ram:000810d8  ld.bu 0x3[sp],r15
ram:000810dc  mov r15,r7
ram:000810de  mov 0xd2304,r6
ram:000810e4  jarl 0x0002e21e,lp
ram:000810e8  LAB_ram_000810e8: ld.w 0x530[r29],r14
ram:000810ec  st.w r14,0x538[r29]
ram:000810f0  mov 0xf,r6
ram:000810f2  mov 0x8,r7
ram:000810f4  jarl 0x0002e1d6,lp
ram:000810f8  mov 0xd22e8,r6
ram:000810fe  jarl 0x0002e21e,lp
ram:00081102  LAB_ram_00081102: ld.w 0x8[sp],lp
ram:00081106  ld.w 0x4[sp],r29
ram:0008110a  add 0xc,sp
ram:0008110c  jmp [lp]
*/
