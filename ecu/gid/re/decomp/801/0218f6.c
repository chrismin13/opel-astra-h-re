// FUN_ram_000218f6 @ ram:000218f6  (252 bytes)

void FUN_ram_000218f6(char param_1)

{
  int iVar1;
  
  DAT_ram_0100349c = 0x46;
  if (param_1 == '\0') {
    DAT_ram_0100349d = 0x20;
  }
  else {
    DAT_ram_0100349d = 0;
  }
  DAT_ram_0100349e = (undefined1)((ushort)DAT_ram_010027fc >> 8);
  DAT_ram_0100349f = (undefined1)DAT_ram_010027fc;
  DAT_ram_010034a0 = 0;
  DAT_ram_010034a1 = 0;
  DAT_ram_010034a2 = 0;
  DAT_ram_010034a3 = 0;
  iVar1 = FUN_ram_00023f14(1);
  if (iVar1 != 0) {
    FUN_ram_0002ea64(DAT_ram_01000010,0x40);
    log_printf("TP frame queued (mode=%02x)\n",DAT_ram_0100349d & 0xf);
    FUN_ram_0000afe6(0x10);
  }
  return;
}


/* ---- disassembly ----
ram:000218f6  add -0x4,sp
ram:000218f8  st.w lp,0x0[sp]
ram:000218fc  zxb r6
ram:000218fe  movea 0x46,r0,r17
ram:00021902  movhi 0x100,r0,r1
ram:00021906  st.b r17,0x349c[r1]
ram:0002190a  mov r6,r16
ram:0002190c  cmp r0,r16
ram:0002190e  be 0x00021920
ram:00021910  mov 0x100349c,r14
ram:00021916  addi 0x1,r14,r15
ram:0002191a  st.b r0,0x0[r15]
ram:0002191e  br 0x00021932
ram:00021920  LAB_ram_00021920: mov 0x100349c,r12
ram:00021926  addi 0x1,r12,r13
ram:0002192a  movea 0x20,r0,r11
ram:0002192e  st.b r11,0x0[r13]
ram:00021932  LAB_ram_00021932: mov 0x100349c,r17
ram:00021938  addi 0x2,r17,r10
ram:0002193c  movhi 0x100,r0,r16
ram:00021940  ld.hu 0x27fc[r16],r16
ram:00021944  andi 0xff00,r16,r15
ram:00021948  mov r15,r14
ram:0002194a  sar 0x8,r14
ram:0002194c  mov r14,r13
ram:0002194e  zxb r13
ram:00021950  st.b r13,0x0[r10]
ram:00021954  mov 0x100349c,r11
ram:0002195a  addi 0x3,r11,r12
ram:0002195e  movhi 0x100,r0,r10
ram:00021962  ld.hu 0x27fc[r10],r10
ram:00021966  andi 0xff,r10,r17
ram:0002196a  mov r17,r16
ram:0002196c  zxb r16
ram:0002196e  st.b r16,0x0[r12]
ram:00021972  mov 0x100349c,r14
ram:00021978  addi 0x4,r14,r15
ram:0002197c  st.b r0,0x0[r15]
ram:00021980  mov 0x100349c,r12
ram:00021986  addi 0x5,r12,r13
ram:0002198a  st.b r0,0x0[r13]
ram:0002198e  mov 0x100349c,r10
ram:00021994  addi 0x6,r10,r11
ram:00021998  st.b r0,0x0[r11]
ram:0002199c  mov 0x100349c,r16
ram:000219a2  addi 0x7,r16,r17
ram:000219a6  st.b r0,0x0[r17]
ram:000219aa  mov 0x1,r6
ram:000219ac  jarl 0x00023f14,lp
ram:000219b0  cmp r0,r10
ram:000219b2  be 0x000219ea
ram:000219b4  movhi 0x100,r0,r6
ram:000219b8  ld.w 0x10[r6],r6
ram:000219bc  movea 0x40,r0,r7
ram:000219c0  jarl 0x0002ea64,lp
ram:000219c4  mov 0x100349c,r14
ram:000219ca  addi 0x1,r14,r15
ram:000219ce  ld.bu 0x0[r15],r13
ram:000219d2  andi 0xf,r13,r12
ram:000219d6  mov r12,r7
ram:000219d8  mov 0xc2c99,r6
ram:000219de  jarl 0x0002eac0,lp
ram:000219e2  movea 0x10,r0,r6
ram:000219e6  jarl 0x0000afe6,lp
ram:000219ea  LAB_ram_000219ea: ld.w 0x0[sp],lp
ram:000219ee  add 0x4,sp
ram:000219f0  jmp [lp]
*/
