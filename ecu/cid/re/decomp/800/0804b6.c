// CRange_calc_tank_content @ ram:000804b6  (464 bytes)

/* Fuel sensor value to litres by the 8-point line EEPROM 0x1E-0x2D */

undefined4 CRange_calc_tank_content(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  
  uVar1 = CInputFuelSensor_Get(param_1 + 0x474);
  log_begin(0xf,8);
  log_printf("CRange::CalcTankContent fuel sensor = %d",uVar1);
  if (*(byte *)(param_1 + 0x498) < uVar1) {
    if (uVar1 < *(byte *)(param_1 + 0x49f)) {
      uVar5 = 1;
      do {
        if (uVar1 < *(byte *)(uVar5 + param_1 + 0x498)) break;
        uVar5 = uVar5 + 1 & 0xff;
      } while (uVar5 < 8);
      uVar2 = int_to_float((*(byte *)(uVar5 + param_1 + 0x498) - uVar1) *
                           ((uint)*(byte *)(uVar5 + param_1 + 0x4a0) -
                           (uint)*(byte *)(uVar5 + param_1 + 0x49f)));
      uVar3 = int_to_float((uint)*(byte *)(uVar5 + param_1 + 0x498) -
                           (uint)*(byte *)(uVar5 + param_1 + 0x497));
      iVar4 = float_cmp(uVar3,0);
      if (iVar4 == 0) {
        log_begin(0xf,1);
        log_printf("DivByZero in CRange::CalcTankContent");
        uVar2 = 0x437f0000;
      }
      else {
        uVar2 = float_div(uVar2,uVar3);
        uVar3 = uint_to_float(*(undefined1 *)(uVar5 + param_1 + 0x4a0));
        uVar2 = float_sub(uVar3,uVar2);
      }
      uVar2 = float_mul(uVar2,0x47435000);
      log_begin(0xf,8);
      uVar3 = float_to_uint(uVar2);
      log_printf("CRange::CalcTankContent = %d",uVar3);
      iVar4 = float_cmp(uVar2,0);
      if (iVar4 < 0) {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = uint_to_float(*(undefined1 *)(param_1 + 0x4a7));
      uVar2 = float_mul(uVar2,0x47435000);
    }
  }
  else {
    uVar2 = uint_to_float(*(undefined1 *)(param_1 + 0x4a0));
    uVar2 = float_mul(uVar2,0x47435000);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000804b6  addi -0x14,sp,sp
ram:000804ba  st.w lp,0x10[sp]
ram:000804be  st.w r26,0xc[sp]
ram:000804c2  st.w r27,0x8[sp]
ram:000804c6  st.w r28,0x4[sp]
ram:000804ca  st.w r29,0x0[sp]
ram:000804ce  mov r6,r28
ram:000804d0  mov 0x0,r27
ram:000804d2  mov 0x1,r29
ram:000804d4  movea 0x474,r28,r6
ram:000804d8  jarl 0x0007a3ba,lp
ram:000804dc  mov r10,r27
ram:000804de  mov 0xf,r6
ram:000804e0  mov 0x8,r7
ram:000804e2  jarl 0x0002e1d6,lp
ram:000804e6  mov r27,r17
ram:000804e8  mov r17,r7
ram:000804ea  mov 0xd1f34,r6
ram:000804f0  jarl 0x0002e21e,lp
ram:000804f4  mov r27,r16
ram:000804f6  ld.bu 0x498[r28],r15
ram:000804fa  cmp r15,r16
ram:000804fc  bh 0x0008051e
ram:000804fe  ld.bu 0x4a0[r28],r11
ram:00080502  mov r11,r6
ram:00080504  jarl 0x000b9220,lp
ram:00080508  mov r10,r12
ram:0008050a  mov 0x47435000,r11
ram:00080510  mov r11,r7
ram:00080512  mov r12,r6
ram:00080514  jarl 0x000b9dee,lp
ram:00080518  mov r10,r11
ram:0008051a  jr 0x0008066a
ram:0008051e  LAB_ram_0008051e: mov r27,r14
ram:00080520  movea 0x498,r28,r12
ram:00080524  addi 0x7,r12,r13
ram:00080528  ld.bu 0x0[r13],r11
ram:0008052c  cmp r11,r14
ram:0008052e  bc 0x00080558
ram:00080530  movea 0x4a0,r28,r11
ram:00080534  addi 0x7,r11,r11
ram:00080538  ld.bu 0x0[r11],r11
ram:0008053c  mov r11,r6
ram:0008053e  jarl 0x000b9220,lp
ram:00080542  mov r10,r12
ram:00080544  mov 0x47435000,r11
ram:0008054a  mov r11,r7
ram:0008054c  mov r12,r6
ram:0008054e  jarl 0x000b9dee,lp
ram:00080552  mov r10,r11
ram:00080554  jr 0x0008066a
ram:00080558  LAB_ram_00080558: mov 0x1,r29
ram:0008055a  LAB_ram_0008055a: movea 0x498,r28,r17
ram:0008055e  mov r29,r10
ram:00080560  add r17,r10
ram:00080562  ld.bu 0x0[r10],r16
ram:00080566  mov r27,r15
ram:00080568  cmp r15,r16
ram:0008056a  bh 0x00080576
ram:0008056c  add 0x1,r29
ram:0008056e  zxb r29
ram:00080570  mov r29,r14
ram:00080572  cmp 0x8,r14
ram:00080574  bc 0x0008055a
ram:00080576  LAB_ram_00080576: movea 0x498,r28,r12
ram:0008057a  mov r29,r11
ram:0008057c  add r12,r11
ram:0008057e  ld.bu 0x0[r11],r11
ram:00080582  mov r27,r12
ram:00080584  sub r12,r11
ram:00080586  movea 0x4a0,r28,r13
ram:0008058a  mov r29,r12
ram:0008058c  add r13,r12
ram:0008058e  ld.bu 0x0[r12],r13
ram:00080592  movea 0x4a0,r28,r12
ram:00080596  addi -0x1,r12,r14
ram:0008059a  mov r29,r12
ram:0008059c  add r14,r12
ram:0008059e  ld.bu 0x0[r12],r14
ram:000805a2  mov r13,r12
ram:000805a4  sub r14,r12
ram:000805a6  mul r12,r11,r0
ram:000805aa  mov r11,r6
ram:000805ac  jarl 0x000b9224,lp
ram:000805b0  mov r10,r26
ram:000805b2  movea 0x498,r28,r12
ram:000805b6  mov r29,r11
ram:000805b8  add r12,r11
ram:000805ba  ld.bu 0x0[r11],r12
ram:000805be  movea 0x498,r28,r11
ram:000805c2  addi -0x1,r11,r13
ram:000805c6  mov r29,r11
ram:000805c8  add r13,r11
ram:000805ca  ld.bu 0x0[r11],r13
ram:000805ce  mov r12,r11
ram:000805d0  sub r13,r11
ram:000805d2  mov r11,r6
ram:000805d4  jarl 0x000b9224,lp
ram:000805d8  mov r10,r27
ram:000805da  mov 0x0,r11
ram:000805dc  mov r11,r7
ram:000805de  mov r27,r6
ram:000805e0  jarl 0x000ba0e0,lp
ram:000805e4  mov r10,r11
ram:000805e6  cmp r0,r11
ram:000805e8  be 0x00080614
ram:000805ea  mov r27,r7
ram:000805ec  mov r26,r6
ram:000805ee  jarl 0x000b9c94,lp
ram:000805f2  mov r10,r27
ram:000805f4  movea 0x4a0,r28,r12
ram:000805f8  mov r29,r11
ram:000805fa  add r12,r11
ram:000805fc  ld.bu 0x0[r11],r11
ram:00080600  mov r11,r6
ram:00080602  jarl 0x000b9220,lp
ram:00080606  mov r10,r11
ram:00080608  mov r27,r7
ram:0008060a  mov r11,r6
ram:0008060c  jarl 0x000b9ed4,lp
ram:00080610  mov r10,r27
ram:00080612  br 0x0008062a
ram:00080614  LAB_ram_00080614: mov 0xf,r6
ram:00080616  mov 0x1,r7
ram:00080618  jarl 0x0002e1d6,lp
ram:0008061c  mov 0xd1f60,r6
ram:00080622  jarl 0x0002e21e,lp
ram:00080626  movhi 0x437f,r0,r27
ram:0008062a  LAB_ram_0008062a: mov 0x47435000,r11
ram:00080630  mov r11,r7
ram:00080632  mov r27,r6
ram:00080634  jarl 0x000b9dee,lp
ram:00080638  mov r10,r27
ram:0008063a  mov 0xf,r6
ram:0008063c  mov 0x8,r7
ram:0008063e  jarl 0x0002e1d6,lp
ram:00080642  mov r27,r6
ram:00080644  jarl 0x000b943e,lp
ram:00080648  mov r10,r7
ram:0008064a  mov 0xd1f88,r6
ram:00080650  jarl 0x0002e21e,lp
ram:00080654  mov 0x0,r10
ram:00080656  mov r10,r7
ram:00080658  mov r27,r6
ram:0008065a  jarl 0x000ba0e0,lp
ram:0008065e  mov r10,r11
ram:00080660  cmp r0,r11
ram:00080662  bge 0x00080668
ram:00080664  mov 0x0,r11
ram:00080666  br 0x0008066a
ram:00080668  LAB_ram_00080668: mov r27,r11
ram:0008066a  LAB_ram_0008066a: mov r11,r10
ram:0008066c  ld.w 0x10[sp],lp
ram:00080670  ld.w 0x0[sp],r29
ram:00080674  ld.w 0x4[sp],r28
ram:00080678  ld.w 0x8[sp],r27
ram:0008067c  ld.w 0xc[sp],r26
ram:00080680  addi 0x14,sp,sp
ram:00080684  jmp [lp]
*/
