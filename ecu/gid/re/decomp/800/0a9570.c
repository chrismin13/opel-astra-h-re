// FUN_ram_000a9570 @ ram:000a9570  (154 bytes)

undefined2 FUN_ram_000a9570(undefined4 param_1,undefined2 param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  undefined2 uStack_e;
  
  uStack_e = param_2;
  FUN_ram_000a9e44();
  iVar2 = FUN_ram_00038026(&DAT_ram_0107156c,param_1,&uStack_e);
  if (iVar2 == 0) {
    uStack_e = 0;
  }
  bVar1 = FUN_ram_00037fb2(&DAT_ram_0107156c);
  DAT_ram_01041990 = DAT_ram_01041990 | bVar1;
  if (DAT_ram_01041990 != 0) {
    FUN_ram_00037fc0(&DAT_ram_0107156c,0);
  }
  *param_3 = DAT_ram_01041990;
  DAT_ram_01041990 = 0;
  FUN_ram_000a9e06();
  return uStack_e;
}


/* ---- disassembly ----
ram:000a9570  add -0x10,sp
ram:000a9572  st.w lp,0xc[sp]
ram:000a9576  st.w r28,0x8[sp]
ram:000a957a  st.w r29,0x4[sp]
ram:000a957e  mov r6,r29
ram:000a9580  st.h r7,0x2[sp]
ram:000a9584  mov r8,r28
ram:000a9586  jarl 0x000a9e44,lp
ram:000a958a  mov r29,r7
ram:000a958c  mov 0x107156c,r6
ram:000a9592  movea 0x2,sp,r8
ram:000a9596  jarl 0x00038026,lp
ram:000a959a  cmp r0,r10
ram:000a959c  bne 0x000a95a2
ram:000a959e  st.h r0,0x2[sp]
ram:000a95a2  LAB_ram_000a95a2: mov 0x107156c,r6
ram:000a95a8  jarl 0x00037fb2,lp
ram:000a95ac  mov r10,r12
ram:000a95ae  mov 0x1041990,r11
ram:000a95b4  ld.bu 0x0[r11],r10
ram:000a95b8  or r12,r10
ram:000a95ba  st.b r10,0x0[r11]
ram:000a95be  movhi 0x104,r0,r17
ram:000a95c2  ld.bu 0x1990[r17],r17
ram:000a95c6  cmp r0,r17
ram:000a95c8  be 0x000a95d6
ram:000a95ca  mov 0x107156c,r6
ram:000a95d0  mov 0x0,r7
ram:000a95d2  jarl 0x00037fc0,lp
ram:000a95d6  LAB_ram_000a95d6: movhi 0x104,r0,r16
ram:000a95da  ld.bu 0x1990[r16],r16
ram:000a95de  st.b r16,0x0[r28]
ram:000a95e2  movhi 0x104,r0,r1
ram:000a95e6  st.b r0,0x1990[r1]
ram:000a95ea  jarl 0x000a9e06,lp
ram:000a95ee  ld.hu 0x2[sp],r15
ram:000a95f2  mov r15,r11
ram:000a95f4  zxh r11
ram:000a95f6  mov r11,r10
ram:000a95f8  ld.w 0xc[sp],lp
ram:000a95fc  ld.w 0x4[sp],r29
ram:000a9600  ld.w 0x8[sp],r28
ram:000a9604  addi 0x10,sp,sp
ram:000a9608  jmp [lp]
*/
