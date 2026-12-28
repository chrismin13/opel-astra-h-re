// FUN_ram_0002e9ea @ ram:0002e9ea  (122 bytes)

undefined1 * FUN_ram_0002e9ea(undefined4 param_1)

{
  int iVar1;
  ushort uVar2;
  
  FUN_ram_000be4b2(&DAT_ram_0104692f,param_1);
  FUN_ram_0002f0d8(&DAT_ram_0104692f);
  uVar2 = 0;
  do {
    iVar1 = FUN_ram_000be478(&DAT_ram_0104692f,&DAT_ram_01046586 + (short)uVar2 * 0x1c,10);
    if (iVar1 == 0) {
      return &DAT_ram_01046577 + (short)uVar2 * 0x1c;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x22);
  return (undefined1 *)0x0;
}


/* ---- disassembly ----
ram:0002e9ea  add -0x8,sp
ram:0002e9ec  st.w lp,0x4[sp]
ram:0002e9f0  st.w r29,0x0[sp]
ram:0002e9f4  mov r6,r10
ram:0002e9f6  mov r10,r7
ram:0002e9f8  mov 0x104692f,r6
ram:0002e9fe  jarl 0x000be4b2,lp
ram:0002ea02  mov 0x104692f,r6
ram:0002ea08  jarl 0x0002f0d8,lp
ram:0002ea0c  mov 0x0,r29
ram:0002ea0e  LAB_ram_0002ea0e: mov r29,r17
ram:0002ea10  sxh r17
ram:0002ea12  mulhi 0x1c,r17,r16
ram:0002ea16  mov 0x1046577,r14
ram:0002ea1c  mov r16,r15
ram:0002ea1e  add r14,r15
ram:0002ea20  movea 0xf,r15,r7
ram:0002ea24  mov 0x104692f,r6
ram:0002ea2a  mov 0xa,r8
ram:0002ea2c  jarl 0x000be478,lp
ram:0002ea30  mov r10,r11
ram:0002ea32  cmp r0,r11
ram:0002ea34  bne 0x0002ea48
ram:0002ea36  mov r29,r13
ram:0002ea38  sxh r13
ram:0002ea3a  mulhi 0x1c,r13,r12
ram:0002ea3e  mov 0x1046577,r11
ram:0002ea44  add r11,r12
ram:0002ea46  br 0x0002ea56
ram:0002ea48  LAB_ram_0002ea48: add 0x1,r29
ram:0002ea4a  zxh r29
ram:0002ea4c  mov r29,r10
ram:0002ea4e  addi -0x22,r10,r0
ram:0002ea52  bnc 0x0002ea0e
ram:0002ea54  mov 0x0,r12
ram:0002ea56  LAB_ram_0002ea56: mov r12,r10
ram:0002ea58  ld.w 0x4[sp],lp
ram:0002ea5c  ld.w 0x0[sp],r29
ram:0002ea60  add 0x8,sp
ram:0002ea62  jmp [lp]
*/
