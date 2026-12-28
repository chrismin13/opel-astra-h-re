// FUN_ram_000802ac @ ram:000802ac  (98 bytes)

undefined1 FUN_ram_000802ac(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 auStack_38 [44];
  
  uVar2 = FUN_ram_000bd96e(auStack_38,&DAT_ram_000d6f2c,*(undefined2 *)(param_2 + 4));
  if ((param_4 & 0xff) * 2 < (uVar2 & 0xff)) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_ram_00038bea(param_3,auStack_38);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000802ac  addi -0x38,sp,sp
ram:000802b0  st.w lp,0x34[sp]
ram:000802b4  st.w r28,0x30[sp]
ram:000802b8  st.w r29,0x2c[sp]
ram:000802bc  mov r7,r10
ram:000802be  mov r8,r28
ram:000802c0  mov r9,r29
ram:000802c2  zxb r29
ram:000802c4  movea 0x0,sp,r6
ram:000802c8  ld.hu 0x4[r10],r17
ram:000802cc  mov r17,r8
ram:000802ce  mov 0xd6f2c,r7
ram:000802d4  jarl 0x000bd96e,lp
ram:000802d8  mov r10,r11
ram:000802da  zxb r11
ram:000802dc  mov r29,r15
ram:000802de  shl 0x1,r15
ram:000802e0  mov r15,r16
ram:000802e2  mov r11,r14
ram:000802e4  cmp r14,r16
ram:000802e6  blt 0x000802f8
ram:000802e8  mov r28,r6
ram:000802ea  movea 0x0,sp,r7
ram:000802ee  jarl 0x00038bea,lp
ram:000802f2  mov r10,r11
ram:000802f4  zxb r11
ram:000802f6  br 0x000802fa
ram:000802f8  LAB_ram_000802f8: mov 0x0,r11
ram:000802fa  LAB_ram_000802fa: mov r11,r10
ram:000802fc  ld.w 0x34[sp],lp
ram:00080300  ld.w 0x2c[sp],r29
ram:00080304  ld.w 0x30[sp],r28
ram:00080308  addi 0x38,sp,sp
ram:0008030c  jmp [lp]
*/
