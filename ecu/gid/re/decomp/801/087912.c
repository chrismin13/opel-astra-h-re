// FUN_ram_00087912 @ ram:00087912  (304 bytes)

void FUN_ram_00087912(int param_1,uint param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 == 0) {
    FUN_ram_0008bda4(param_1 + 1000,0);
    FUN_ram_0008bda4(param_1 + 0x4f8,0x4000);
    FUN_ram_0008bda4(param_1 + 0x608,0x4000);
    FUN_ram_0008bda4(param_1 + 0x718,0x4000);
    iVar1 = param_1 + 1000;
  }
  else if (param_2 == 1) {
    FUN_ram_0008bda4(param_1 + 0x4f8,0);
    FUN_ram_0008bda4(param_1 + 1000,0x4000);
    FUN_ram_0008bda4(param_1 + 0x608,0x4000);
    FUN_ram_0008bda4(param_1 + 0x718,0x4000);
    iVar1 = param_1 + 0x4f8;
  }
  else if (param_2 < 3) {
    FUN_ram_0008bda4(param_1 + 0x608,0);
    FUN_ram_0008bda4(param_1 + 1000,0x4000);
    FUN_ram_0008bda4(param_1 + 0x4f8,0x4000);
    FUN_ram_0008bda4(param_1 + 0x718,0x4000);
    iVar1 = param_1 + 0x608;
  }
  else if (param_2 == 3) {
    FUN_ram_0008bda4(param_1 + 0x718,0);
    FUN_ram_0008bda4(param_1 + 1000,0x4000);
    FUN_ram_0008bda4(param_1 + 0x4f8,0x4000);
    FUN_ram_0008bda4(param_1 + 0x608,0x4000);
    iVar1 = param_1 + 0x718;
  }
  if (iVar1 == 0) {
    FUN_ram_0002ebe2("assert failed line %d ",0x13c);
  }
  else {
    FUN_ram_0008bf60(iVar1,param_3,param_4);
  }
  return;
}


/* ---- disassembly ----
ram:00087912  add -0x10,sp
ram:00087914  st.w lp,0xc[sp]
ram:00087918  st.w r27,0x8[sp]
ram:0008791c  st.w r28,0x4[sp]
ram:00087920  st.w r29,0x0[sp]
ram:00087924  mov r6,r29
ram:00087926  mov r8,r27
ram:00087928  mov r9,r28
ram:0008792a  zxb r28
ram:0008792c  mov 0x0,r10
ram:0008792e  mov r7,r11
ram:00087930  cmp 0x1,r11
ram:00087932  bc 0x0008793e
ram:00087934  be 0x00087972
ram:00087936  cmp 0x3,r11
ram:00087938  bc 0x000879a6
ram:0008793a  be 0x000879da
ram:0008793c  br 0x00087a0c
ram:0008793e  LAB_ram_0008793e: movea 0x3e8,r29,r6
ram:00087942  mov 0x0,r7
ram:00087944  jarl 0x0008bda4,lp
ram:00087948  movea 0x4f8,r29,r6
ram:0008794c  movea 0x4000,r0,r7
ram:00087950  jarl 0x0008bda4,lp
ram:00087954  movea 0x608,r29,r6
ram:00087958  movea 0x4000,r0,r7
ram:0008795c  jarl 0x0008bda4,lp
ram:00087960  movea 0x718,r29,r6
ram:00087964  movea 0x4000,r0,r7
ram:00087968  jarl 0x0008bda4,lp
ram:0008796c  movea 0x3e8,r29,r10
ram:00087970  br 0x00087a0c
ram:00087972  LAB_ram_00087972: movea 0x4f8,r29,r6
ram:00087976  mov 0x0,r7
ram:00087978  jarl 0x0008bda4,lp
ram:0008797c  movea 0x3e8,r29,r6
ram:00087980  movea 0x4000,r0,r7
ram:00087984  jarl 0x0008bda4,lp
ram:00087988  movea 0x608,r29,r6
ram:0008798c  movea 0x4000,r0,r7
ram:00087990  jarl 0x0008bda4,lp
ram:00087994  movea 0x718,r29,r6
ram:00087998  movea 0x4000,r0,r7
ram:0008799c  jarl 0x0008bda4,lp
ram:000879a0  movea 0x4f8,r29,r10
ram:000879a4  br 0x00087a0c
ram:000879a6  LAB_ram_000879a6: movea 0x608,r29,r6
ram:000879aa  mov 0x0,r7
ram:000879ac  jarl 0x0008bda4,lp
ram:000879b0  movea 0x3e8,r29,r6
ram:000879b4  movea 0x4000,r0,r7
ram:000879b8  jarl 0x0008bda4,lp
ram:000879bc  movea 0x4f8,r29,r6
ram:000879c0  movea 0x4000,r0,r7
ram:000879c4  jarl 0x0008bda4,lp
ram:000879c8  movea 0x718,r29,r6
ram:000879cc  movea 0x4000,r0,r7
ram:000879d0  jarl 0x0008bda4,lp
ram:000879d4  movea 0x608,r29,r10
ram:000879d8  br 0x00087a0c
ram:000879da  LAB_ram_000879da: movea 0x718,r29,r6
ram:000879de  mov 0x0,r7
ram:000879e0  jarl 0x0008bda4,lp
ram:000879e4  movea 0x3e8,r29,r6
ram:000879e8  movea 0x4000,r0,r7
ram:000879ec  jarl 0x0008bda4,lp
ram:000879f0  movea 0x4f8,r29,r6
ram:000879f4  movea 0x4000,r0,r7
ram:000879f8  jarl 0x0008bda4,lp
ram:000879fc  movea 0x608,r29,r6
ram:00087a00  movea 0x4000,r0,r7
ram:00087a04  jarl 0x0008bda4,lp
ram:00087a08  movea 0x718,r29,r10
ram:00087a0c  LAB_ram_00087a0c: cmp r0,r10
ram:00087a0e  bne 0x00087a20
ram:00087a10  mov 0xd9364,r6
ram:00087a16  movea 0x13c,r0,r7
ram:00087a1a  jarl 0x0002ebe2,lp
ram:00087a1e  br 0x00087a2c
ram:00087a20  LAB_ram_00087a20: mov r10,r6
ram:00087a22  mov r27,r7
ram:00087a24  mov r28,r17
ram:00087a26  mov r17,r8
ram:00087a28  jarl 0x0008bf60,lp
ram:00087a2c  LAB_ram_00087a2c: ld.w 0xc[sp],lp
ram:00087a30  ld.w 0x0[sp],r29
ram:00087a34  ld.w 0x4[sp],r28
ram:00087a38  ld.w 0x8[sp],r27
ram:00087a3c  addi 0x10,sp,sp
ram:00087a40  jmp [lp]
*/
