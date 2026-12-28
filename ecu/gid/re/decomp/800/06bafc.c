// FUN_ram_0006bafc @ ram:0006bafc  (290 bytes)

void FUN_ram_0006bafc(undefined1 param_1)

{
  undefined2 uVar1;
  uint uVar2;
  
  FUN_ram_000abd58(&DAT_ram_03ffa154,0,0x20);
  uVar2 = 0;
  do {
    (&DAT_ram_03ffa154)[uVar2] = (&DAT_ram_03ffa154)[uVar2] | 1;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x20);
  FUN_ram_0006b1b6(0,&DAT_ram_03ffa174,0x20,param_1);
  uVar2 = 1;
  do {
    FUN_ram_0006b152(uVar2 * 0x1e - 0x1e & 0xffff,&DAT_ram_03ffa174 + uVar2 * 0x20,0x1e,param_1);
    uVar1 = FUN_ram_0006c71c(uVar2);
    *(char *)(uVar2 * 0x20 + 0x3ffa192) = (char)uVar1;
    (&DAT_ram_03ffa193)[uVar2 * 0x20] = (char)((ushort)uVar1 >> 8);
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x20);
  FUN_ram_0006b9ee();
  DAT_ram_03ffa150 = FUN_ram_0006bab8();
  FUN_ram_0002ed06(DAT_ram_01029d90,8);
  log_printf("IRAM checksum=%x \r\n",DAT_ram_03ffa150);
  FUN_ram_0006b730(0);
  return;
}


/* ---- disassembly ----
ram:0006bafc  add -0xc,sp
ram:0006bafe  st.w lp,0x8[sp]
ram:0006bb02  st.w r28,0x4[sp]
ram:0006bb06  st.w r29,0x0[sp]
ram:0006bb0a  mov r6,r28
ram:0006bb0c  zxb r28
ram:0006bb0e  mov 0x3ffa154,r6
ram:0006bb14  mov 0x0,r7
ram:0006bb16  movea 0x20,r0,r8
ram:0006bb1a  jarl 0x000abd58,lp
ram:0006bb1e  mov 0x0,r29
ram:0006bb20  LAB_ram_0006bb20: mov 0x3ffa154,r16
ram:0006bb26  mov r29,r17
ram:0006bb28  add r16,r17
ram:0006bb2a  set1 0x0,0x0[r17]
ram:0006bb2e  add 0x1,r29
ram:0006bb30  zxb r29
ram:0006bb32  mov r29,r15
ram:0006bb34  addi -0x20,r15,r0
ram:0006bb38  bnc 0x0006bb20
ram:0006bb3a  mov 0x3ffa174,r7
ram:0006bb40  mov r28,r14
ram:0006bb42  mov r14,r9
ram:0006bb44  mov 0x0,r6
ram:0006bb46  movea 0x20,r0,r8
ram:0006bb4a  jarl 0x0006b1b6,lp
ram:0006bb4e  mov 0x1,r29
ram:0006bb50  LAB_ram_0006bb50: mov r29,r13
ram:0006bb52  mov r13,r11
ram:0006bb54  mul 0x1e,r11,r0
ram:0006bb58  mov r11,r12
ram:0006bb5a  addi -0x1e,r12,r10
ram:0006bb5e  mov r10,r17
ram:0006bb60  zxh r17
ram:0006bb62  mov r17,r16
ram:0006bb64  mov r16,r6
ram:0006bb66  mov r29,r14
ram:0006bb68  shl 0x5,r14
ram:0006bb6a  mov r14,r15
ram:0006bb6c  mov 0x3ffa174,r12
ram:0006bb72  mov r15,r13
ram:0006bb74  add r12,r13
ram:0006bb76  mov r13,r7
ram:0006bb78  mov r28,r11
ram:0006bb7a  mov r11,r9
ram:0006bb7c  movea 0x1e,r0,r8
ram:0006bb80  jarl 0x0006b152,lp
ram:0006bb84  mov r29,r10
ram:0006bb86  mov r10,r6
ram:0006bb88  jarl 0x0006c71c,lp
ram:0006bb8c  mov r10,lp
ram:0006bb8e  mov 0x3ffa174,r16
ram:0006bb94  addi 0x1e,r16,r17
ram:0006bb98  mov r29,r14
ram:0006bb9a  shl 0x5,r14
ram:0006bb9c  mov r14,r15
ram:0006bb9e  mov r15,r13
ram:0006bba0  add r17,r13
ram:0006bba2  mov lp,r12
ram:0006bba4  zxb r12
ram:0006bba6  st.b r12,0x0[r13]
ram:0006bbaa  mov 0x3ffa174,r10
ram:0006bbb0  addi 0x1f,r10,r11
ram:0006bbb4  mov r29,r16
ram:0006bbb6  shl 0x5,r16
ram:0006bbb8  mov r16,r17
ram:0006bbba  mov r17,r15
ram:0006bbbc  add r11,r15
ram:0006bbbe  mov lp,r14
ram:0006bbc0  mov r14,r13
ram:0006bbc2  sar 0x8,r13
ram:0006bbc4  mov r13,r12
ram:0006bbc6  zxb r12
ram:0006bbc8  st.b r12,0x0[r15]
ram:0006bbcc  add 0x1,r29
ram:0006bbce  zxb r29
ram:0006bbd0  mov r29,r11
ram:0006bbd2  addi -0x20,r11,r0
ram:0006bbd6  bnc 0x0006bb50
ram:0006bbd8  jarl 0x0006b9ee,lp
ram:0006bbdc  jarl 0x0006bab8,lp
ram:0006bbe0  movhi 0x400,r0,r1
ram:0006bbe4  st.w r10,-0x5eb0[r1]
ram:0006bbe8  movhi 0x103,r0,r6
ram:0006bbec  ld.w -0x6270[r6],r6
ram:0006bbf0  mov 0x8,r7
ram:0006bbf2  jarl 0x0002ed06,lp
ram:0006bbf6  movhi 0x400,r0,r7
ram:0006bbfa  ld.w -0x5eb0[r7],r7
ram:0006bbfe  mov 0xd2708,r6
ram:0006bc04  jarl 0x0002ed62,lp
ram:0006bc08  mov 0x0,r6
ram:0006bc0a  jarl 0x0006b730,lp
ram:0006bc0e  ld.w 0x8[sp],lp
ram:0006bc12  ld.w 0x0[sp],r29
ram:0006bc16  ld.w 0x4[sp],r28
ram:0006bc1a  add 0xc,sp
ram:0006bc1c  jmp [lp]
*/
