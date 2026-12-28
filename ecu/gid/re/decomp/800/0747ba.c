// FUN_ram_000747ba @ ram:000747ba  (114 bytes)

undefined4 FUN_ram_000747ba(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 4;
  iVar1 = *(int *)((param_3 & 0xff) * 4 + param_1 + 0x74);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("Invalid BoardComputer pointer\n");
  }
  else {
    uVar2 = FUN_ram_000712e4(iVar1,param_2,param_4);
  }
  iVar1 = FUN_ram_000748aa(param_1);
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000747ba  add -0xc,sp
ram:000747bc  st.w lp,0x8[sp]
ram:000747c0  st.w r28,0x4[sp]
ram:000747c4  st.w r29,0x0[sp]
ram:000747c8  mov r6,r28
ram:000747ca  mov r7,r11
ram:000747cc  mov 0x4,r29
ram:000747ce  mov r8,r17
ram:000747d0  zxb r17
ram:000747d2  mov r17,r10
ram:000747d4  mov r10,r15
ram:000747d6  shl 0x2,r15
ram:000747d8  mov r15,r16
ram:000747da  movea 0x74,r28,r13
ram:000747de  mov r16,r14
ram:000747e0  add r13,r14
ram:000747e2  ld.w 0x0[r14],r10
ram:000747e6  cmp r0,r10
ram:000747e8  be 0x000747f8
ram:000747ea  mov r10,r6
ram:000747ec  mov r11,r7
ram:000747ee  mov r9,r8
ram:000747f0  jarl 0x000712e4,lp
ram:000747f4  mov r10,r29
ram:000747f6  br 0x0007480a
ram:000747f8  LAB_ram_000747f8: mov 0xf,r6
ram:000747fa  mov 0x1,r7
ram:000747fc  jarl 0x0002ed1a,lp
ram:00074800  mov 0xd3884,r6
ram:00074806  jarl 0x0002ed62,lp
ram:0007480a  LAB_ram_0007480a: mov r28,r6
ram:0007480c  jarl 0x000748aa,lp
ram:00074810  mov r10,r11
ram:00074812  cmp r0,r11
ram:00074814  bne 0x00074818
ram:00074816  mov 0x3,r29
ram:00074818  LAB_ram_00074818: mov r29,r11
ram:0007481a  mov r11,r10
ram:0007481c  ld.w 0x8[sp],lp
ram:00074820  ld.w 0x0[sp],r29
ram:00074824  ld.w 0x4[sp],r28
ram:00074828  add 0xc,sp
ram:0007482a  jmp [lp]
*/
