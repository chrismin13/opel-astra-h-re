// FUN_ram_0003003a @ ram:0003003a  (432 bytes)

undefined4 FUN_ram_0003003a(uint param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("Memory: Memory cmd addr [length|byte]\r\n");
      shell_print("alias: mem\r\n");
      shell_print(" cmd:    read(r), write(w).\r\n");
      shell_print(" addr:   memory address\r\n");
      shell_print(" length: 1-255 (when reading)\r\n");
      shell_print(" byte  : 0-255 (when writing)\r\n");
      uVar4 = 1;
    }
    else if (param_1 == 2) {
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c33f6);
      uVar4 = 1;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"Memory");
    uVar4 = 1;
  }
  else if (param_1 == 4) {
    uVar4 = 1;
    iVar3 = FUN_ram_000bd606(param_2,"memory");
    if ((iVar3 != 0) && (iVar3 = FUN_ram_000bd606(param_2,&DAT_ram_000c33e4), iVar3 != 0)) {
      uVar4 = 0;
    }
  }
  else if (param_1 == 5) {
    puVar2 = (undefined1 *)FUN_ram_00032f44(&DAT_ram_01045b5f);
    uVar1 = FUN_ram_00032f44(&DAT_ram_01045baf);
    iVar3 = FUN_ram_000bd606(&DAT_ram_000c3408,&DAT_ram_01045b0f);
    if ((iVar3 == 0) || (iVar3 = FUN_ram_000bd606(&DAT_ram_000c33e8,&DAT_ram_01045b0f), iVar3 == 0))
    {
      FUN_ram_00032d66(puVar2,uVar1,puVar2);
      uVar4 = 1;
    }
    else {
      iVar3 = FUN_ram_000bd606("write",&DAT_ram_01045b0f);
      if ((iVar3 == 0) ||
         (iVar3 = FUN_ram_000bd606(&DAT_ram_000c33f4,&DAT_ram_01045b0f), iVar3 == 0)) {
        *puVar2 = uVar1;
        FUN_ram_000bcaae(&DAT_ram_01046007,"0x%02x written to address 0x%08x.\r\n",uVar1,puVar2);
        shell_print(&DAT_ram_01046007);
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0003003a  add -0x10,sp
ram:0003003c  st.w lp,0xc[sp]
ram:00030040  st.w r27,0x8[sp]
ram:00030044  st.w r28,0x4[sp]
ram:00030048  st.w r29,0x0[sp]
ram:0003004c  mov r7,r28
ram:0003004e  mov 0x0,r29
ram:00030050  mov r6,r10
ram:00030052  cmp 0x3,r10
ram:00030054  bnc 0x00030062
ram:00030056  cmp r0,r10
ram:00030058  be 0x000300c6
ram:0003005a  cmp 0x2,r10
ram:0003005c  be 0x000300b4
ram:0003005e  jr 0x000301cc
ram:00030062  LAB_ram_00030062: cmp 0x4,r10
ram:00030064  bc 0x00030070
ram:00030066  be 0x00030082
ram:00030068  cmp 0x5,r10
ram:0003006a  be 0x00030106
ram:0003006c  jr 0x000301cc
ram:00030070  LAB_ram_00030070: mov r28,r6
ram:00030072  mov 0xc33f8,r7
ram:00030078  jarl 0x000bd5f2,lp
ram:0003007c  mov 0x1,r29
ram:0003007e  jr 0x000301cc
ram:00030082  LAB_ram_00030082: mov 0x1,r29
ram:00030084  mov r28,r6
ram:00030086  mov 0xc3400,r7
ram:0003008c  jarl 0x000bd606,lp
ram:00030090  mov r10,r11
ram:00030092  cmp r0,r11
ram:00030094  be 0x000300aa
ram:00030096  mov r28,r6
ram:00030098  mov 0xc33e4,r7
ram:0003009e  jarl 0x000bd606,lp
ram:000300a2  mov r10,r11
ram:000300a4  cmp r0,r11
ram:000300a6  be 0x000300aa
ram:000300a8  mov 0x0,r29
ram:000300aa  LAB_ram_000300aa: mov r29,r17
ram:000300ac  zxb r17
ram:000300ae  mov r17,r29
ram:000300b0  jr 0x000301cc
ram:000300b4  LAB_ram_000300b4: mov r28,r6
ram:000300b6  mov 0xc33f6,r7
ram:000300bc  jarl 0x000bd5f2,lp
ram:000300c0  mov 0x1,r29
ram:000300c2  jr 0x000301cc
ram:000300c6  LAB_ram_000300c6: mov 0xc3410,r6
ram:000300cc  jarl 0x0002f284,lp
ram:000300d0  mov 0xc34d8,r6
ram:000300d6  jarl 0x0002f284,lp
ram:000300da  mov 0xc349c,r6
ram:000300e0  jarl 0x0002f284,lp
ram:000300e4  mov 0xc34bc,r6
ram:000300ea  jarl 0x0002f284,lp
ram:000300ee  mov 0xc3438,r6
ram:000300f4  jarl 0x0002f284,lp
ram:000300f8  mov 0xc3458,r6
ram:000300fe  jarl 0x0002f284,lp
ram:00030102  mov 0x1,r29
ram:00030104  br 0x000301cc
ram:00030106  LAB_ram_00030106: mov 0x1045abf,r15
ram:0003010c  addi 0xa0,r15,r16
ram:00030110  mov r16,r6
ram:00030112  jarl 0x00032f44,lp
ram:00030116  mov r10,r28
ram:00030118  mov 0x1045abf,r13
ram:0003011e  addi 0xf0,r13,r14
ram:00030122  mov r14,r6
ram:00030124  jarl 0x00032f44,lp
ram:00030128  zxb r10
ram:0003012a  mov r10,r27
ram:0003012c  mov 0x1045abf,r11
ram:00030132  addi 0x50,r11,r12
ram:00030136  mov r12,r7
ram:00030138  mov 0xc3408,r6
ram:0003013e  jarl 0x000bd606,lp
ram:00030142  cmp r0,r10
ram:00030144  be 0x00030160
ram:00030146  mov 0x1045abf,r17
ram:0003014c  addi 0x50,r17,r10
ram:00030150  mov r10,r7
ram:00030152  mov 0xc33e8,r6
ram:00030158  jarl 0x000bd606,lp
ram:0003015c  cmp r0,r10
ram:0003015e  bne 0x00030170
ram:00030160  LAB_ram_00030160: mov r28,r6
ram:00030162  mov r27,r16
ram:00030164  mov r16,r7
ram:00030166  mov r28,r8
ram:00030168  jarl 0x00032d66,lp
ram:0003016c  mov 0x1,r29
ram:0003016e  br 0x000301cc
ram:00030170  LAB_ram_00030170: mov 0x1045abf,r14
ram:00030176  addi 0x50,r14,r15
ram:0003017a  mov r15,r7
ram:0003017c  mov 0xc33ec,r6
ram:00030182  jarl 0x000bd606,lp
ram:00030186  cmp r0,r10
ram:00030188  be 0x000301a6
ram:0003018a  mov 0x1045abf,r12
ram:00030190  addi 0x50,r12,r13
ram:00030194  mov r13,r7
ram:00030196  mov 0xc33f4,r6
ram:0003019c  jarl 0x000bd606,lp
ram:000301a0  mov r10,r11
ram:000301a2  cmp r0,r11
ram:000301a4  bne 0x000301cc
ram:000301a6  LAB_ram_000301a6: st.b r27,0x0[r28]
ram:000301aa  mov r27,r11
ram:000301ac  mov r11,r8
ram:000301ae  mov r28,r9
ram:000301b0  mov 0x1046007,r6
ram:000301b6  mov 0xc3478,r7
ram:000301bc  jarl 0x000bcaae,lp
ram:000301c0  mov 0x1046007,r6
ram:000301c6  jarl 0x0002f284,lp
ram:000301ca  mov 0x1,r29
ram:000301cc  LAB_ram_000301cc: mov r29,r10
ram:000301ce  mov r10,r11
ram:000301d0  zxb r11
ram:000301d2  mov r11,r10
ram:000301d4  ld.w 0xc[sp],lp
ram:000301d8  ld.w 0x0[sp],r29
ram:000301dc  ld.w 0x4[sp],r28
ram:000301e0  ld.w 0x8[sp],r27
ram:000301e4  addi 0x10,sp,sp
ram:000301e8  jmp [lp]
*/
