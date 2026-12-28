// FUN_ram_0003038c @ ram:0003038c  (476 bytes)

undefined4 FUN_ram_0003038c(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 local_14;
  undefined2 uStack_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  
  uVar2 = 0;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("CalculateDisplayChecksum: \r\n");
      shell_print("alias: cdc\r\n");
      shell_print("Calculates the checksum for the current picture\r\n");
      shell_print("on the display.\r\n");
      shell_print("arg1 - left position of area to be used in calculation.\r\n");
      shell_print("arg2 - top position of area to be used in calculation.\r\n");
      shell_print("arg3 - right position of area to be used in calculation.\r\n");
      shell_print("arg4 - bottom position of area to be used in calculation.\r\n");
      shell_print("Leave arguments empty to use the complete screen area.\r\n");
      uVar2 = 1;
    }
    else if (param_1 == 2) {
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c35f0);
      uVar2 = 1;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"CalculateDisplayChecksum");
    uVar2 = 1;
  }
  else if (param_1 == 4) {
    uVar2 = 1;
    iVar1 = FUN_ram_000bd606(param_2,"calculatedisplaychecksum");
    if ((iVar1 != 0) && (iVar1 = FUN_ram_000bd606(param_2,&DAT_ram_000c35ec), iVar1 != 0)) {
      uVar2 = 0;
    }
  }
  else if (param_1 == 5) {
    local_14 = DAT_ram_000c35e4;
    uStack_12 = DAT_ram_000c35e6;
    uStack_10 = DAT_ram_000c35e8;
    uStack_e = DAT_ram_000c35ea;
    if (DAT_ram_01045b0f != '\0') {
      local_14 = FUN_ram_00032f44(&DAT_ram_01045b0f);
    }
    if (DAT_ram_01045b5f != '\0') {
      uStack_12 = FUN_ram_00032f44(&DAT_ram_01045b5f);
    }
    if (DAT_ram_01045baf != '\0') {
      uStack_10 = FUN_ram_00032f44(&DAT_ram_01045baf);
    }
    if (DAT_ram_01045bff != '\0') {
      uStack_e = FUN_ram_00032f44(&DAT_ram_01045bff);
    }
    FUN_ram_0003a638(0xca,&local_14,8);
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003038c  addi -0x14,sp,sp
ram:00030390  st.w lp,0x10[sp]
ram:00030394  st.w r28,0xc[sp]
ram:00030398  st.w r29,0x8[sp]
ram:0003039c  mov r7,r29
ram:0003039e  mov 0x0,r11
ram:000303a0  mov r6,r10
ram:000303a2  cmp 0x3,r10
ram:000303a4  bnc 0x000303b2
ram:000303a6  cmp r0,r10
ram:000303a8  be 0x00030416
ram:000303aa  cmp 0x2,r10
ram:000303ac  be 0x00030404
ram:000303ae  jr 0x0003054e
ram:000303b2  LAB_ram_000303b2: cmp 0x4,r10
ram:000303b4  bc 0x000303c0
ram:000303b6  be 0x000303d2
ram:000303b8  cmp 0x5,r10
ram:000303ba  be 0x00030474
ram:000303bc  jr 0x0003054e
ram:000303c0  LAB_ram_000303c0: mov r29,r6
ram:000303c2  mov 0xc36b4,r7
ram:000303c8  jarl 0x000bd5f2,lp
ram:000303cc  mov 0x1,r11
ram:000303ce  jr 0x0003054e
ram:000303d2  LAB_ram_000303d2: mov 0x1,r28
ram:000303d4  mov r29,r6
ram:000303d6  mov 0xc36d0,r7
ram:000303dc  jarl 0x000bd606,lp
ram:000303e0  mov r10,r11
ram:000303e2  cmp r0,r11
ram:000303e4  be 0x000303fa
ram:000303e6  mov r29,r6
ram:000303e8  mov 0xc35ec,r7
ram:000303ee  jarl 0x000bd606,lp
ram:000303f2  mov r10,r11
ram:000303f4  cmp r0,r11
ram:000303f6  be 0x000303fa
ram:000303f8  mov 0x0,r28
ram:000303fa  LAB_ram_000303fa: mov r28,r17
ram:000303fc  zxb r17
ram:000303fe  mov r17,r11
ram:00030400  jr 0x0003054e
ram:00030404  LAB_ram_00030404: mov r29,r6
ram:00030406  mov 0xc35f0,r7
ram:0003040c  jarl 0x000bd5f2,lp
ram:00030410  mov 0x1,r11
ram:00030412  jr 0x0003054e
ram:00030416  LAB_ram_00030416: mov 0xc36ec,r6
ram:0003041c  jarl 0x0002f284,lp
ram:00030420  mov 0xc370c,r6
ram:00030426  jarl 0x0002f284,lp
ram:0003042a  mov 0xc3630,r6
ram:00030430  jarl 0x0002f284,lp
ram:00030434  mov 0xc3664,r6
ram:0003043a  jarl 0x0002f284,lp
ram:0003043e  mov 0xc3678,r6
ram:00030444  jarl 0x0002f284,lp
ram:00030448  mov 0xc371c,r6
ram:0003044e  jarl 0x0002f284,lp
ram:00030452  mov 0xc3758,r6
ram:00030458  jarl 0x0002f284,lp
ram:0003045c  mov 0xc35f4,r6
ram:00030462  jarl 0x0002f284,lp
ram:00030466  mov 0xc3794,r6
ram:0003046c  jarl 0x0002f284,lp
ram:00030470  mov 0x1,r11
ram:00030472  br 0x0003054e
ram:00030474  LAB_ram_00030474: mov 0xc35e4,r16
ram:0003047a  movea 0x0,sp,r15
ram:0003047e  ld.h 0x0[r16],r14
ram:00030482  st.h r14,0x0[r15]
ram:00030486  ld.h 0x2[r16],r13
ram:0003048a  st.h r13,0x2[r15]
ram:0003048e  ld.h 0x4[r16],r12
ram:00030492  st.h r12,0x4[r15]
ram:00030496  ld.h 0x6[r16],r11
ram:0003049a  st.h r11,0x6[r15]
ram:0003049e  mov 0x1045abf,r17
ram:000304a4  addi 0x50,r17,r10
ram:000304a8  ld.b 0x0[r10],r16
ram:000304ac  cmp r0,r16
ram:000304ae  be 0x000304c6
ram:000304b0  mov 0x1045abf,r14
ram:000304b6  addi 0x50,r14,r15
ram:000304ba  mov r15,r6
ram:000304bc  jarl 0x00032f44,lp
ram:000304c0  zxh r10
ram:000304c2  st.h r10,0x0[sp]
ram:000304c6  LAB_ram_000304c6: mov 0x1045abf,r12
ram:000304cc  addi 0xa0,r12,r13
ram:000304d0  ld.b 0x0[r13],r11
ram:000304d4  cmp r0,r11
ram:000304d6  be 0x000304ee
ram:000304d8  mov 0x1045abf,r17
ram:000304de  addi 0xa0,r17,r10
ram:000304e2  mov r10,r6
ram:000304e4  jarl 0x00032f44,lp
ram:000304e8  zxh r10
ram:000304ea  st.h r10,0x2[sp]
ram:000304ee  LAB_ram_000304ee: mov 0x1045abf,r15
ram:000304f4  addi 0xf0,r15,r16
ram:000304f8  ld.b 0x0[r16],r14
ram:000304fc  cmp r0,r14
ram:000304fe  be 0x00030516
ram:00030500  mov 0x1045abf,r12
ram:00030506  addi 0xf0,r12,r13
ram:0003050a  mov r13,r6
ram:0003050c  jarl 0x00032f44,lp
ram:00030510  zxh r10
ram:00030512  st.h r10,0x4[sp]
ram:00030516  LAB_ram_00030516: mov 0x1045abf,r10
ram:0003051c  addi 0x140,r10,r11
ram:00030520  ld.b 0x0[r11],r17
ram:00030524  cmp r0,r17
ram:00030526  be 0x0003053e
ram:00030528  mov 0x1045abf,r15
ram:0003052e  addi 0x140,r15,r16
ram:00030532  mov r16,r6
ram:00030534  jarl 0x00032f44,lp
ram:00030538  zxh r10
ram:0003053a  st.h r10,0x6[sp]
ram:0003053e  LAB_ram_0003053e: movea 0x0,sp,r7
ram:00030542  movea 0xca,r0,r6
ram:00030546  mov 0x8,r8
ram:00030548  jarl 0x0003a638,lp
ram:0003054c  mov 0x1,r11
ram:0003054e  LAB_ram_0003054e: mov r11,r14
ram:00030550  mov r14,r11
ram:00030552  zxb r11
ram:00030554  mov r11,r10
ram:00030556  ld.w 0x10[sp],lp
ram:0003055a  ld.w 0x8[sp],r29
ram:0003055e  ld.w 0xc[sp],r28
ram:00030562  addi 0x14,sp,sp
ram:00030566  jmp [lp]
*/
