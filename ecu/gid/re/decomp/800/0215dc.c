// FUN_ram_000215dc @ ram:000215dc  (228 bytes)

void FUN_ram_000215dc(void)

{
  int iVar1;
  
  DAT_ram_01003498 = 0x46;
  DAT_ram_01003499 = 0x21;
  DAT_ram_0100349a = (undefined1)((ushort)DAT_ram_010027f8 >> 8);
  DAT_ram_0100349b = (undefined1)DAT_ram_010027f8;
  DAT_ram_0100349c = 0;
  DAT_ram_0100349d = 0;
  DAT_ram_0100349e = 0;
  DAT_ram_0100349f = 0;
  iVar1 = FUN_ram_00023edc(1);
  if (iVar1 != 0) {
    FUN_ram_0002ed06(DAT_ram_01000010,0x40);
    log_printf("TP frame queued (mode=%02x)\n",DAT_ram_01003499 & 0xf);
    FUN_ram_0000afe6(0x10);
  }
  return;
}


/* ---- disassembly ----
ram:000215dc  add -0x4,sp
ram:000215de  st.w lp,0x0[sp]
ram:000215e2  movea 0x46,r0,r17
ram:000215e6  movhi 0x100,r0,r1
ram:000215ea  st.b r17,0x3498[r1]
ram:000215ee  mov 0x1003498,r15
ram:000215f4  addi 0x1,r15,r16
ram:000215f8  movea 0x21,r0,r14
ram:000215fc  st.b r14,0x0[r16]
ram:00021600  mov 0x1003498,r12
ram:00021606  addi 0x2,r12,r13
ram:0002160a  movhi 0x100,r0,r11
ram:0002160e  ld.hu 0x27f8[r11],r11
ram:00021612  andi 0xff00,r11,r10
ram:00021616  mov r10,r17
ram:00021618  sar 0x8,r17
ram:0002161a  mov r17,r16
ram:0002161c  zxb r16
ram:0002161e  st.b r16,0x0[r13]
ram:00021622  mov 0x1003498,r14
ram:00021628  addi 0x3,r14,r15
ram:0002162c  movhi 0x100,r0,r13
ram:00021630  ld.hu 0x27f8[r13],r13
ram:00021634  andi 0xff,r13,r12
ram:00021638  mov r12,r11
ram:0002163a  zxb r11
ram:0002163c  st.b r11,0x0[r15]
ram:00021640  mov 0x1003498,r17
ram:00021646  addi 0x4,r17,r10
ram:0002164a  st.b r0,0x0[r10]
ram:0002164e  mov 0x1003498,r15
ram:00021654  addi 0x5,r15,r16
ram:00021658  st.b r0,0x0[r16]
ram:0002165c  mov 0x1003498,r13
ram:00021662  addi 0x6,r13,r14
ram:00021666  st.b r0,0x0[r14]
ram:0002166a  mov 0x1003498,r11
ram:00021670  addi 0x7,r11,r12
ram:00021674  st.b r0,0x0[r12]
ram:00021678  mov 0x1,r6
ram:0002167a  jarl 0x00023edc,lp
ram:0002167e  cmp r0,r10
ram:00021680  be 0x000216b8
ram:00021682  movhi 0x100,r0,r6
ram:00021686  ld.w 0x10[r6],r6
ram:0002168a  movea 0x40,r0,r7
ram:0002168e  jarl 0x0002ed06,lp
ram:00021692  mov 0x1003498,r17
ram:00021698  addi 0x1,r17,r10
ram:0002169c  ld.bu 0x0[r10],r16
ram:000216a0  andi 0xf,r16,r15
ram:000216a4  mov r15,r7
ram:000216a6  mov 0xc1cd9,r6
ram:000216ac  jarl 0x0002ed62,lp
ram:000216b0  movea 0x10,r0,r6
ram:000216b4  jarl 0x0000afe6,lp
ram:000216b8  LAB_ram_000216b8: ld.w 0x0[sp],lp
ram:000216bc  add 0x4,sp
ram:000216be  jmp [lp]
*/
