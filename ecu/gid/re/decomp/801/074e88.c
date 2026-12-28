// dpid_10 @ ram:00074e88  (126 bytes)

/* DPID 10 builder */

void dpid_10(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    FUN_ram_000acc18(param_1,0,7);
    iVar1 = FUN_ram_00073590();
    FUN_ram_000714ec(*(undefined4 *)(iVar1 + 0x74),0x10,param_1);
    iVar1 = FUN_ram_00073590();
    FUN_ram_000714ec(*(undefined4 *)(iVar1 + 0x78),0x10,param_1);
    iVar1 = FUN_ram_00073590();
    iVar2 = *(int *)(*(int *)(iVar1 + 0x7c) + 100);
    (**(code **)(iVar2 + 0x34))((int)*(short *)(iVar2 + 0x30) + *(int *)(iVar1 + 0x7c),0x10,param_1)
    ;
  }
  return;
}


/* ---- disassembly ----
ram:00074e88  add -0x8,sp
ram:00074e8a  st.w lp,0x4[sp]
ram:00074e8e  st.w r29,0x0[sp]
ram:00074e92  mov r6,r29
ram:00074e94  cmp r0,r29
ram:00074e96  be 0x00074efa
ram:00074e98  mov r29,r6
ram:00074e9a  mov 0x0,r7
ram:00074e9c  mov 0x7,r8
ram:00074e9e  jarl 0x000acc18,lp
ram:00074ea2  jarl 0x00073590,lp
ram:00074ea6  ld.w 0x74[r10],r6
ram:00074eaa  mov r29,r8
ram:00074eac  movea 0x10,r0,r7
ram:00074eb0  jarl 0x000714ec,lp
ram:00074eb4  jarl 0x00073590,lp
ram:00074eb8  movea 0x74,r10,r10
ram:00074ebc  addi 0x4,r10,r10
ram:00074ec0  ld.w 0x0[r10],r6
ram:00074ec4  mov r29,r8
ram:00074ec6  movea 0x10,r0,r7
ram:00074eca  jarl 0x000714ec,lp
ram:00074ece  jarl 0x00073590,lp
ram:00074ed2  ld.w 0x7c[r10],r11
ram:00074ed6  ld.w 0x64[r11],r10
ram:00074eda  addi 0x30,r10,r10
ram:00074ede  ld.h 0x0[r10],r16
ram:00074ee2  mov r16,r17
ram:00074ee4  add r11,r17
ram:00074ee6  mov r17,r6
ram:00074ee8  mov r29,r8
ram:00074eea  movea 0x10,r0,r7
ram:00074eee  ld.w 0x4[r10],r15
ram:00074ef2  mov 0x74efa,lp
ram:00074ef8  jmp [r15]
ram:00074efa  LAB_ram_00074efa: ld.w 0x4[sp],lp
ram:00074efe  ld.w 0x0[sp],r29
ram:00074f02  add 0x8,sp
ram:00074f04  jmp [lp]
*/
