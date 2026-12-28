// CRange_DistAvgConst @ ram:000814e2  (438 bytes)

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
ram:000814e2  add -0xc,sp
ram:000814e4  st.w lp,0x8[sp]
ram:000814e8  st.w r29,0x4[sp]
ram:000814ec  mov r6,r29
ram:000814ee  ld.w 0x528[r29],r11
ram:000814f2  mov r11,r6
ram:000814f4  jarl 0x000ba0d0,lp
ram:000814f8  mov r10,r11
ram:000814fa  ld.w 0x47c[r29],r12
ram:000814fe  mov r11,r7
ram:00081500  mov r12,r6
ram:00081502  jarl 0x000baf90,lp
ram:00081506  mov r10,r11
ram:00081508  cmp r0,r11
ram:0008150a  bge 0x0008152a
ram:0008150c  ld.w 0x534[r29],r16
ram:00081510  st.w r16,0x538[r29]
ram:00081514  mov 0xf,r6
ram:00081516  mov 0x8,r7
ram:00081518  jarl 0x0002e1e8,lp
ram:0008151c  mov 0xd3304,r6
ram:00081522  jarl 0x0002e230,lp
ram:00081526  jr 0x0008168c
ram:0008152a  LAB_ram_0008152a: ld.w 0x524[r29],r11
ram:0008152e  mov 0x7a120,r12
ram:00081534  add r12,r11
ram:00081536  mov r11,r6
ram:00081538  jarl 0x000ba0d0,lp
ram:0008153c  mov r10,r11
ram:0008153e  ld.w 0x47c[r29],r12
ram:00081542  mov r11,r7
ram:00081544  mov r12,r6
ram:00081546  jarl 0x000baf90,lp
ram:0008154a  mov r10,r11
ram:0008154c  cmp r0,r11
ram:0008154e  ble 0x0008156e
ram:00081550  ld.w 0x52c[r29],r15
ram:00081554  st.w r15,0x538[r29]
ram:00081558  mov 0xf,r6
ram:0008155a  mov 0x8,r7
ram:0008155c  jarl 0x0002e1e8,lp
ram:00081560  mov 0xd3320,r6
ram:00081566  jarl 0x0002e230,lp
ram:0008156a  jr 0x0008168c
ram:0008156e  LAB_ram_0008156e: ld.w 0x524[r29],r11
ram:00081572  mov r11,r6
ram:00081574  jarl 0x000ba0d0,lp
ram:00081578  mov r10,r11
ram:0008157a  ld.w 0x47c[r29],r12
ram:0008157e  mov r11,r7
ram:00081580  mov r12,r6
ram:00081582  jarl 0x000baf90,lp
ram:00081586  mov r10,r11
ram:00081588  cmp r0,r11
ram:0008158a  blt 0x00081590
ram:0008158c  jr 0x0008168c
ram:00081590  LAB_ram_00081590: ld.w 0x534[r29],r14
ram:00081594  ld.w 0x538[r29],r13
ram:00081598  cmp r14,r13
ram:0008159a  be 0x0008168c
ram:0008159c  ld.w 0x52c[r29],r12
ram:000815a0  ld.w 0x538[r29],r11
ram:000815a4  cmp r12,r11
ram:000815a6  bne 0x00081672
ram:000815a8  ld.w 0x514[r29],r6
ram:000815ac  jarl 0x000b9fc8,lp
ram:000815b0  mov r10,r14
ram:000815b2  mov r11,r15
ram:000815b4  mov 0x408f4000,r13
ram:000815ba  mov 0x0,r12
ram:000815bc  mov r12,r8
ram:000815be  mov r13,r9
ram:000815c0  mov r14,r6
ram:000815c2  mov r15,r7
ram:000815c4  jarl 0x000ba5c2,lp
ram:000815c8  mov r10,r6
ram:000815ca  mov r11,r7
ram:000815cc  jarl 0x000ba238,lp
ram:000815d0  zxb r10
ram:000815d2  st.b r10,0x3[sp]
ram:000815d6  mov 0x3e828f5c,r10
ram:000815dc  ld.w 0x514[r29],r11
ram:000815e0  mov r10,r7
ram:000815e2  mov r11,r6
ram:000815e4  jarl 0x000baf90,lp
ram:000815e8  cmp r0,r10
ram:000815ea  blt 0x000815f6
ram:000815ec  movea 0xff,r0,r10
ram:000815f0  st.b r10,0x3[sp]
ram:000815f4  br 0x0008163e
ram:000815f6  LAB_ram_000815f6: ld.w 0x514[r29],r11
ram:000815fa  movhi 0x447a,r0,r12
ram:000815fe  mov r12,r7
ram:00081600  mov r11,r6
ram:00081602  jarl 0x000bac9e,lp
ram:00081606  mov r10,r11
ram:00081608  movhi 0x3f80,r0,r12
ram:0008160c  mov r12,r7
ram:0008160e  mov r11,r6
ram:00081610  jarl 0x000baf90,lp
ram:00081614  mov r10,r11
ram:00081616  cmp r0,r11
ram:00081618  bge 0x00081622
ram:0008161a  mov 0x5,r16
ram:0008161c  st.b r16,0x3[sp]
ram:00081620  br 0x0008163e
ram:00081622  LAB_ram_00081622: ld.w 0x514[r29],r11
ram:00081626  movhi 0x447a,r0,r12
ram:0008162a  mov r12,r7
ram:0008162c  mov r11,r6
ram:0008162e  jarl 0x000bac9e,lp
ram:00081632  mov r10,r6
ram:00081634  jarl 0x000ba2ee,lp
ram:00081638  zxb r10
ram:0008163a  st.b r10,0x3[sp]
ram:0008163e  LAB_ram_0008163e: movea 0x35,r0,r6
ram:00081642  movea 0x3,sp,r7
ram:00081646  mov 0x1,r8
ram:00081648  jarl 0x00069156,lp
ram:0008164c  movea 0x52,r0,r6
ram:00081650  movea 0x3,sp,r7
ram:00081654  mov 0x1,r8
ram:00081656  jarl 0x000a70f6,lp
ram:0008165a  mov 0xf,r6
ram:0008165c  mov 0x8,r7
ram:0008165e  jarl 0x0002e1e8,lp
ram:00081662  ld.bu 0x3[sp],r15
ram:00081666  mov r15,r7
ram:00081668  mov 0xd3358,r6
ram:0008166e  jarl 0x0002e230,lp
ram:00081672  LAB_ram_00081672: ld.w 0x530[r29],r14
ram:00081676  st.w r14,0x538[r29]
ram:0008167a  mov 0xf,r6
ram:0008167c  mov 0x8,r7
ram:0008167e  jarl 0x0002e1e8,lp
ram:00081682  mov 0xd333c,r6
ram:00081688  jarl 0x0002e230,lp
ram:0008168c  LAB_ram_0008168c: ld.w 0x8[sp],lp
ram:00081690  ld.w 0x4[sp],r29
ram:00081694  add 0xc,sp
ram:00081696  jmp [lp]
*/
