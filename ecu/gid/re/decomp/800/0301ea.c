// FUN_ram_000301ea @ ram:000301ea  (204 bytes)

bool FUN_ram_000301ea(uint param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined2 uStack_c;
  byte bStack_8;
  
  bVar2 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("SetDimming: SetDimming [arg]\r\n");
      shell_print("arg is a number between 0 and 100.\r\n");
      bVar2 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000bd5f2(param_2,"dctrl");
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"SetDimming");
    bVar2 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000bd606(param_2,"setdimming");
    bVar2 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    bStack_8 = FUN_ram_00032f44(&DAT_ram_01045b0f);
    if (100 < bStack_8) {
      bStack_8 = 100;
    }
    local_14 = 4;
    uStack_10 = 3;
    uStack_c = 0x303;
    cs_post_message(0xae,&local_14,0x10);
    bVar2 = true;
  }
  return bVar2;
}


/* ---- disassembly ----
ram:000301ea  addi -0x14,sp,sp
ram:000301ee  st.w lp,0x10[sp]
ram:000301f2  mov r7,r12
ram:000301f4  mov 0x0,r11
ram:000301f6  mov r6,r10
ram:000301f8  cmp 0x3,r10
ram:000301fa  bnc 0x00030206
ram:000301fc  cmp r0,r10
ram:000301fe  be 0x00030248
ram:00030200  cmp 0x2,r10
ram:00030202  be 0x00030238
ram:00030204  br 0x000302a8
ram:00030206  LAB_ram_00030206: cmp 0x4,r10
ram:00030208  bc 0x00030212
ram:0003020a  be 0x00030222
ram:0003020c  cmp 0x5,r10
ram:0003020e  be 0x00030260
ram:00030210  br 0x000302a8
ram:00030212  LAB_ram_00030212: mov r12,r6
ram:00030214  mov 0xc34f0,r7
ram:0003021a  jarl 0x000bd5f2,lp
ram:0003021e  mov 0x1,r11
ram:00030220  br 0x000302a8
ram:00030222  LAB_ram_00030222: mov r12,r6
ram:00030224  mov 0xc34fc,r7
ram:0003022a  jarl 0x000bd606,lp
ram:0003022e  mov r10,r11
ram:00030230  cmp r0,r11
ram:00030232  setfe r11
ram:00030236  br 0x000302a8
ram:00030238  LAB_ram_00030238: mov r12,r6
ram:0003023a  mov 0xc34e8,r7
ram:00030240  jarl 0x000bd5f2,lp
ram:00030244  mov 0x1,r11
ram:00030246  br 0x000302a8
ram:00030248  LAB_ram_00030248: mov 0xc3508,r6
ram:0003024e  jarl 0x0002f284,lp
ram:00030252  mov 0xc3528,r6
ram:00030258  jarl 0x0002f284,lp
ram:0003025c  mov 0x1,r11
ram:0003025e  br 0x000302a8
ram:00030260  LAB_ram_00030260: mov 0x1045abf,r16
ram:00030266  addi 0x50,r16,r17
ram:0003026a  mov r17,r6
ram:0003026c  jarl 0x00032f44,lp
ram:00030270  zxb r10
ram:00030272  mov r10,r15
ram:00030274  addi -0x65,r15,r0
ram:00030278  bnc 0x0003027e
ram:0003027a  movea 0x64,r0,r10
ram:0003027e  LAB_ram_0003027e: mov 0x4,r14
ram:00030280  st.w r14,0x0[sp]
ram:00030284  mov 0x3,r13
ram:00030286  st.w r13,0x4[sp]
ram:0003028a  movea 0x303,r0,r12
ram:0003028e  st.h r12,0x8[sp]
ram:00030292  st.b r10,0xc[sp]
ram:00030296  movea 0x0,sp,r7
ram:0003029a  movea 0xae,r0,r6
ram:0003029e  movea 0x10,r0,r8
ram:000302a2  jarl 0x0003a4e6,lp
ram:000302a6  mov 0x1,r11
ram:000302a8  LAB_ram_000302a8: zxb r11
ram:000302aa  mov r11,r10
ram:000302ac  ld.w 0x10[sp],lp
ram:000302b0  addi 0x14,sp,sp
ram:000302b4  jmp [lp]
*/
