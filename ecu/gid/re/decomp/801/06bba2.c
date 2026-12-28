// FUN_ram_0006bba2 @ ram:0006bba2  (290 bytes)

void FUN_ram_0006bba2(undefined1 param_1)

{
  undefined2 uVar1;
  uint uVar2;
  
  FUN_ram_000acc18(&DAT_ram_03ffa154,0,0x20);
  uVar2 = 0;
  do {
    (&DAT_ram_03ffa154)[uVar2] = (&DAT_ram_03ffa154)[uVar2] | 1;
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x20);
  FUN_ram_0006b236(0,&DAT_ram_03ffa174,0x20,param_1);
  uVar2 = 1;
  do {
    FUN_ram_0006b1d2(uVar2 * 0x1e - 0x1e & 0xffff,&DAT_ram_03ffa174 + uVar2 * 0x20,0x1e,param_1);
    uVar1 = FUN_ram_0006c7d8(uVar2);
    *(char *)(uVar2 * 0x20 + 0x3ffa192) = (char)uVar1;
    (&DAT_ram_03ffa193)[uVar2 * 0x20] = (char)((ushort)uVar1 >> 8);
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x20);
  FUN_ram_0006ba94();
  DAT_ram_03ffa150 = FUN_ram_0006bb5e();
  FUN_ram_0002ea64(DAT_ram_01029ebc,8);
  log_printf("IRAM checksum=%x \r\n",DAT_ram_03ffa150);
  FUN_ram_0006b7b0(0);
  return;
}


/* ---- disassembly ----
ram:0006bba2  add -0xc,sp
ram:0006bba4  st.w lp,0x8[sp]
ram:0006bba8  st.w r28,0x4[sp]
ram:0006bbac  st.w r29,0x0[sp]
ram:0006bbb0  mov r6,r28
ram:0006bbb2  zxb r28
ram:0006bbb4  mov 0x3ffa154,r6
ram:0006bbba  mov 0x0,r7
ram:0006bbbc  movea 0x20,r0,r8
ram:0006bbc0  jarl 0x000acc18,lp
ram:0006bbc4  mov 0x0,r29
ram:0006bbc6  LAB_ram_0006bbc6: mov 0x3ffa154,r16
ram:0006bbcc  mov r29,r17
ram:0006bbce  add r16,r17
ram:0006bbd0  set1 0x0,0x0[r17]
ram:0006bbd4  add 0x1,r29
ram:0006bbd6  zxb r29
ram:0006bbd8  mov r29,r15
ram:0006bbda  addi -0x20,r15,r0
ram:0006bbde  bnc 0x0006bbc6
ram:0006bbe0  mov 0x3ffa174,r7
ram:0006bbe6  mov r28,r14
ram:0006bbe8  mov r14,r9
ram:0006bbea  mov 0x0,r6
ram:0006bbec  movea 0x20,r0,r8
ram:0006bbf0  jarl 0x0006b236,lp
ram:0006bbf4  mov 0x1,r29
ram:0006bbf6  LAB_ram_0006bbf6: mov r29,r13
ram:0006bbf8  mov r13,r11
ram:0006bbfa  mul 0x1e,r11,r0
ram:0006bbfe  mov r11,r12
ram:0006bc00  addi -0x1e,r12,r10
ram:0006bc04  mov r10,r17
ram:0006bc06  zxh r17
ram:0006bc08  mov r17,r16
ram:0006bc0a  mov r16,r6
ram:0006bc0c  mov r29,r14
ram:0006bc0e  shl 0x5,r14
ram:0006bc10  mov r14,r15
ram:0006bc12  mov 0x3ffa174,r12
ram:0006bc18  mov r15,r13
ram:0006bc1a  add r12,r13
ram:0006bc1c  mov r13,r7
ram:0006bc1e  mov r28,r11
ram:0006bc20  mov r11,r9
ram:0006bc22  movea 0x1e,r0,r8
ram:0006bc26  jarl 0x0006b1d2,lp
ram:0006bc2a  mov r29,r10
ram:0006bc2c  mov r10,r6
ram:0006bc2e  jarl 0x0006c7d8,lp
ram:0006bc32  mov r10,lp
ram:0006bc34  mov 0x3ffa174,r16
ram:0006bc3a  addi 0x1e,r16,r17
ram:0006bc3e  mov r29,r14
ram:0006bc40  shl 0x5,r14
ram:0006bc42  mov r14,r15
ram:0006bc44  mov r15,r13
ram:0006bc46  add r17,r13
ram:0006bc48  mov lp,r12
ram:0006bc4a  zxb r12
ram:0006bc4c  st.b r12,0x0[r13]
ram:0006bc50  mov 0x3ffa174,r10
ram:0006bc56  addi 0x1f,r10,r11
ram:0006bc5a  mov r29,r16
ram:0006bc5c  shl 0x5,r16
ram:0006bc5e  mov r16,r17
ram:0006bc60  mov r17,r15
ram:0006bc62  add r11,r15
ram:0006bc64  mov lp,r14
ram:0006bc66  mov r14,r13
ram:0006bc68  sar 0x8,r13
ram:0006bc6a  mov r13,r12
ram:0006bc6c  zxb r12
ram:0006bc6e  st.b r12,0x0[r15]
ram:0006bc72  add 0x1,r29
ram:0006bc74  zxb r29
ram:0006bc76  mov r29,r11
ram:0006bc78  addi -0x20,r11,r0
ram:0006bc7c  bnc 0x0006bbf6
ram:0006bc7e  jarl 0x0006ba94,lp
ram:0006bc82  jarl 0x0006bb5e,lp
ram:0006bc86  movhi 0x400,r0,r1
ram:0006bc8a  st.w r10,-0x5eb0[r1]
ram:0006bc8e  movhi 0x103,r0,r6
ram:0006bc92  ld.w -0x6144[r6],r6
ram:0006bc96  mov 0x8,r7
ram:0006bc98  jarl 0x0002ea64,lp
ram:0006bc9c  movhi 0x400,r0,r7
ram:0006bca0  ld.w -0x5eb0[r7],r7
ram:0006bca4  mov 0xd3800,r6
ram:0006bcaa  jarl 0x0002eac0,lp
ram:0006bcae  mov 0x0,r6
ram:0006bcb0  jarl 0x0006b7b0,lp
ram:0006bcb4  ld.w 0x8[sp],lp
ram:0006bcb8  ld.w 0x0[sp],r29
ram:0006bcbc  ld.w 0x4[sp],r28
ram:0006bcc0  add 0xc,sp
ram:0006bcc2  jmp [lp]
*/
