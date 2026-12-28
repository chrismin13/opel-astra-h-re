// FUN_ram_0007fe0a @ ram:0007fe0a  (98 bytes)

undefined1 FUN_ram_0007fe0a(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 auStack_38 [44];
  
  uVar2 = FUN_ram_000bcaae(auStack_38,&DAT_ram_000d5df0,*(undefined2 *)(param_2 + 4));
  if ((param_4 & 0xff) * 2 < (uVar2 & 0xff)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_ram_00038e8c(param_3,auStack_38);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007fe0a  addi -0x38,sp,sp
ram:0007fe0e  st.w lp,0x34[sp]
ram:0007fe12  st.w r28,0x30[sp]
ram:0007fe16  st.w r29,0x2c[sp]
ram:0007fe1a  mov r7,r10
ram:0007fe1c  mov r8,r28
ram:0007fe1e  mov r9,r29
ram:0007fe20  zxb r29
ram:0007fe22  movea 0x0,sp,r6
ram:0007fe26  ld.hu 0x4[r10],r17
ram:0007fe2a  mov r17,r8
ram:0007fe2c  mov 0xd5df0,r7
ram:0007fe32  jarl 0x000bcaae,lp
ram:0007fe36  mov r10,r11
ram:0007fe38  zxb r11
ram:0007fe3a  mov r29,r15
ram:0007fe3c  shl 0x1,r15
ram:0007fe3e  mov r15,r16
ram:0007fe40  mov r11,r14
ram:0007fe42  cmp r14,r16
ram:0007fe44  blt 0x0007fe56
ram:0007fe46  mov r28,r6
ram:0007fe48  movea 0x0,sp,r7
ram:0007fe4c  jarl 0x00038e8c,lp
ram:0007fe50  mov r10,r11
ram:0007fe52  zxb r11
ram:0007fe54  br 0x0007fe58
ram:0007fe56  LAB_ram_0007fe56: mov 0x0,r11
ram:0007fe58  LAB_ram_0007fe58: mov r11,r10
ram:0007fe5a  ld.w 0x34[sp],lp
ram:0007fe5e  ld.w 0x2c[sp],r29
ram:0007fe62  ld.w 0x30[sp],r28
ram:0007fe66  addi 0x38,sp,sp
ram:0007fe6a  jmp [lp]
*/
