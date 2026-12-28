// FUN_ram_0002fd88 @ ram:0002fd88  (532 bytes)

bool FUN_ram_0002fd88(uint param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  undefined1 uStack_d;
  
  bVar3 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("RTC: RTC cmd [addr] [data|length]\r\n");
      shell_print(" cmd: read(r), write(w)  .\r\n");
      FUN_ram_000bcaae(&DAT_ram_01046007," addr: RTC address (0-%d).\r\n",0xe9);
      shell_print(&DAT_ram_01046007);
      shell_print(" data: 0-255\r\n");
      FUN_ram_000bcaae(&DAT_ram_01046007," length: 0-%d.\r\n",0xe9);
      shell_print(&DAT_ram_01046007);
      bVar3 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c32a2);
      bVar3 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,&DAT_ram_000c328c);
    bVar3 = true;
  }
  else if (param_1 == 4) {
    iVar2 = FUN_ram_000bd606(param_2,&DAT_ram_000c3290);
    bVar3 = iVar2 == 0;
  }
  else if (param_1 == 5) {
    uVar1 = FUN_ram_00032f44(&DAT_ram_01045b5f);
    uStack_d = FUN_ram_00032f44(&DAT_ram_01045baf);
    if (uVar1 < 0xea) {
      iVar2 = FUN_ram_000bd606(&DAT_ram_000c32a4,&DAT_ram_01045b0f);
      if ((iVar2 == 0) ||
         (iVar2 = FUN_ram_000bd606(&DAT_ram_000c3294,&DAT_ram_01045b0f), iVar2 == 0)) {
        iVar2 = rtc_ram_read(uVar1,&DAT_ram_01046197,uStack_d);
        if (iVar2 == 0) {
          shell_print("RTC Address+length is out of range.\r\n");
        }
        else {
          FUN_ram_00032d66(&DAT_ram_01046197,uStack_d,uVar1);
          bVar3 = true;
        }
      }
      else {
        iVar2 = FUN_ram_000bd606("write",&DAT_ram_01045b0f);
        if ((iVar2 == 0) ||
           (iVar2 = FUN_ram_000bd606(&DAT_ram_000c32a0,&DAT_ram_01045b0f), iVar2 == 0)) {
          iVar2 = FUN_ram_000a828c(uVar1,&uStack_d,1);
          if (iVar2 == 0) {
            shell_print("RTC Address+length is out of range.\r\n");
          }
          else {
            FUN_ram_000bcaae(&DAT_ram_01046007,"RTC Writing Value = %d at addr %d\r\n",uStack_d,
                             uVar1);
            shell_print(&DAT_ram_01046007);
            bVar3 = true;
          }
        }
      }
    }
    else {
      shell_print("RTC Address out of range.\r\n");
    }
  }
  return bVar3;
}


/* ---- disassembly ----
ram:0002fd88  add -0x10,sp
ram:0002fd8a  st.w lp,0xc[sp]
ram:0002fd8e  st.w r28,0x8[sp]
ram:0002fd92  st.w r29,0x4[sp]
ram:0002fd96  mov r7,r11
ram:0002fd98  mov 0x0,r29
ram:0002fd9a  mov r6,r10
ram:0002fd9c  cmp 0x3,r10
ram:0002fd9e  bnc 0x0002fdac
ram:0002fda0  cmp r0,r10
ram:0002fda2  be 0x0002fdf8
ram:0002fda4  cmp 0x2,r10
ram:0002fda6  be 0x0002fde6
ram:0002fda8  jr 0x0002ff82
ram:0002fdac  LAB_ram_0002fdac: cmp 0x4,r10
ram:0002fdae  bc 0x0002fdba
ram:0002fdb0  be 0x0002fdcc
ram:0002fdb2  cmp 0x5,r10
ram:0002fdb4  be 0x0002fe58
ram:0002fdb6  jr 0x0002ff82
ram:0002fdba  LAB_ram_0002fdba: mov r11,r6
ram:0002fdbc  mov 0xc328c,r7
ram:0002fdc2  jarl 0x000bd5f2,lp
ram:0002fdc6  mov 0x1,r29
ram:0002fdc8  jr 0x0002ff82
ram:0002fdcc  LAB_ram_0002fdcc: mov r11,r6
ram:0002fdce  mov 0xc3290,r7
ram:0002fdd4  jarl 0x000bd606,lp
ram:0002fdd8  mov r10,r11
ram:0002fdda  cmp r0,r11
ram:0002fddc  setfe r11
ram:0002fde0  mov r11,r29
ram:0002fde2  jr 0x0002ff82
ram:0002fde6  LAB_ram_0002fde6: mov r11,r6
ram:0002fde8  mov 0xc32a2,r7
ram:0002fdee  jarl 0x000bd5f2,lp
ram:0002fdf2  mov 0x1,r29
ram:0002fdf4  jr 0x0002ff82
ram:0002fdf8  LAB_ram_0002fdf8: mov 0xc32ac,r6
ram:0002fdfe  jarl 0x0002f284,lp
ram:0002fe02  mov 0xc3338,r6
ram:0002fe08  jarl 0x0002f284,lp
ram:0002fe0c  mov 0x1046007,r6
ram:0002fe12  mov 0xc3358,r7
ram:0002fe18  movea 0xe9,r0,r8
ram:0002fe1c  jarl 0x000bcaae,lp
ram:0002fe20  mov 0x1046007,r6
ram:0002fe26  jarl 0x0002f284,lp
ram:0002fe2a  mov 0xc3378,r6
ram:0002fe30  jarl 0x0002f284,lp
ram:0002fe34  mov 0x1046007,r6
ram:0002fe3a  mov 0xc3388,r7
ram:0002fe40  movea 0xe9,r0,r8
ram:0002fe44  jarl 0x000bcaae,lp
ram:0002fe48  mov 0x1046007,r6
ram:0002fe4e  jarl 0x0002f284,lp
ram:0002fe52  mov 0x1,r29
ram:0002fe54  jr 0x0002ff82
ram:0002fe58  LAB_ram_0002fe58: mov 0x1045abf,r16
ram:0002fe5e  addi 0xa0,r16,r17
ram:0002fe62  mov r17,r6
ram:0002fe64  jarl 0x00032f44,lp
ram:0002fe68  zxh r10
ram:0002fe6a  mov r10,r28
ram:0002fe6c  mov 0x1045abf,r14
ram:0002fe72  addi 0xf0,r14,r15
ram:0002fe76  mov r15,r6
ram:0002fe78  jarl 0x00032f44,lp
ram:0002fe7c  zxb r10
ram:0002fe7e  st.b r10,0x3[sp]
ram:0002fe82  mov r28,r13
ram:0002fe84  addi -0xea,r13,r0
ram:0002fe88  bc 0x0002ff78
ram:0002fe8a  mov 0x1045abf,r11
ram:0002fe90  addi 0x50,r11,r12
ram:0002fe94  mov r12,r7
ram:0002fe96  mov 0xc32a4,r6
ram:0002fe9c  jarl 0x000bd606,lp
ram:0002fea0  cmp r0,r10
ram:0002fea2  be 0x0002febe
ram:0002fea4  mov 0x1045abf,r17
ram:0002feaa  addi 0x50,r17,r10
ram:0002feae  mov r10,r7
ram:0002feb0  mov 0xc3294,r6
ram:0002feb6  jarl 0x000bd606,lp
ram:0002feba  cmp r0,r10
ram:0002febc  bne 0x0002fefc
ram:0002febe  LAB_ram_0002febe: mov r28,r16
ram:0002fec0  mov r16,r6
ram:0002fec2  mov 0x1046197,r7
ram:0002fec8  ld.bu 0x3[sp],r15
ram:0002fecc  mov r15,r14
ram:0002fece  mov r14,r8
ram:0002fed0  jarl 0x000a83b2,lp
ram:0002fed4  cmp r0,r10
ram:0002fed6  be 0x0002fef0
ram:0002fed8  mov 0x1046197,r6
ram:0002fede  ld.bu 0x3[sp],r13
ram:0002fee2  mov r13,r7
ram:0002fee4  mov r28,r12
ram:0002fee6  mov r12,r8
ram:0002fee8  jarl 0x00032d66,lp
ram:0002feec  mov 0x1,r29
ram:0002feee  br 0x0002ff82
ram:0002fef0  LAB_ram_0002fef0: mov 0xc3310,r6
ram:0002fef6  jarl 0x0002f284,lp
ram:0002fefa  br 0x0002ff82
ram:0002fefc  LAB_ram_0002fefc: mov 0x1045abf,r10
ram:0002ff02  addi 0x50,r10,r11
ram:0002ff06  mov r11,r7
ram:0002ff08  mov 0xc3298,r6
ram:0002ff0e  jarl 0x000bd606,lp
ram:0002ff12  cmp r0,r10
ram:0002ff14  be 0x0002ff32
ram:0002ff16  mov 0x1045abf,r16
ram:0002ff1c  addi 0x50,r16,r17
ram:0002ff20  mov r17,r7
ram:0002ff22  mov 0xc32a0,r6
ram:0002ff28  jarl 0x000bd606,lp
ram:0002ff2c  mov r10,r11
ram:0002ff2e  cmp r0,r11
ram:0002ff30  bne 0x0002ff82
ram:0002ff32  LAB_ram_0002ff32: mov r28,r15
ram:0002ff34  mov r15,r6
ram:0002ff36  movea 0x3,sp,r7
ram:0002ff3a  mov 0x1,r8
ram:0002ff3c  jarl 0x000a828c,lp
ram:0002ff40  cmp r0,r10
ram:0002ff42  be 0x0002ff6c
ram:0002ff44  ld.bu 0x3[sp],r14
ram:0002ff48  mov r14,r8
ram:0002ff4a  mov r28,r13
ram:0002ff4c  mov r13,r9
ram:0002ff4e  mov 0x1046007,r6
ram:0002ff54  mov 0xc32d0,r7
ram:0002ff5a  jarl 0x000bcaae,lp
ram:0002ff5e  mov 0x1046007,r6
ram:0002ff64  jarl 0x0002f284,lp
ram:0002ff68  mov 0x1,r29
ram:0002ff6a  br 0x0002ff82
ram:0002ff6c  LAB_ram_0002ff6c: mov 0xc3310,r6
ram:0002ff72  jarl 0x0002f284,lp
ram:0002ff76  br 0x0002ff82
ram:0002ff78  LAB_ram_0002ff78: mov 0xc32f4,r6
ram:0002ff7e  jarl 0x0002f284,lp
ram:0002ff82  LAB_ram_0002ff82: mov r29,r12
ram:0002ff84  mov r12,r11
ram:0002ff86  zxb r11
ram:0002ff88  mov r11,r10
ram:0002ff8a  ld.w 0xc[sp],lp
ram:0002ff8e  ld.w 0x4[sp],r29
ram:0002ff92  ld.w 0x8[sp],r28
ram:0002ff96  addi 0x10,sp,sp
ram:0002ff9a  jmp [lp]
*/
