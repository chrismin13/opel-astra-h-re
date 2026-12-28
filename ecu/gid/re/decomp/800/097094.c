// FUN_ram_00097094 @ ram:00097094  (184 bytes)

undefined2 FUN_ram_00097094(int param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  
  FUN_ram_0008b59a(param_1 + 0x90,0,0);
  FUN_ram_0008bc4c(param_1 + 0x90,2);
  if (*(char *)(param_1 + 0x1a0) == '\0') {
    FUN_ram_0008b6c4(param_1 + 0x90);
    FUN_ram_0008b6c4(param_1 + 0x90);
    FUN_ram_0008b696(param_1 + 0x90,0x2d);
  }
  else {
    FUN_ram_0008b696(param_1 + 0x90,0x2c);
    FUN_ram_0008b6c4(param_1 + 0x90);
    FUN_ram_0008b6c4(param_1 + 0x90);
    FUN_ram_0008b696(param_1 + 0x90,0x2d);
  }
  uVar1 = FUN_ram_0008efd6(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00097094  addi -0x14,sp,sp
ram:00097098  st.w lp,0x10[sp]
ram:0009709c  st.w r26,0xc[sp]
ram:000970a0  st.w r27,0x8[sp]
ram:000970a4  st.w r28,0x4[sp]
ram:000970a8  st.w r29,0x0[sp]
ram:000970ac  mov r6,r29
ram:000970ae  mov r7,r27
ram:000970b0  mov r8,r28
ram:000970b2  zxb r28
ram:000970b4  mov r9,r26
ram:000970b6  movea 0x90,r29,r6
ram:000970ba  mov 0x0,r7
ram:000970bc  mov 0x0,r8
ram:000970be  jarl 0x0008b59a,lp
ram:000970c2  movea 0x90,r29,r6
ram:000970c6  mov 0x2,r7
ram:000970c8  jarl 0x0008bc4c,lp
ram:000970cc  ld.bu 0x1a0[r29],r17
ram:000970d0  cmp r0,r17
ram:000970d2  be 0x000970fe
ram:000970d4  movea 0x90,r29,r6
ram:000970d8  movea 0x2c,r0,r7
ram:000970dc  jarl 0x0008b696,lp
ram:000970e0  movea 0x90,r29,r6
ram:000970e4  jarl 0x0008b6c4,lp
ram:000970e8  movea 0x90,r29,r6
ram:000970ec  jarl 0x0008b6c4,lp
ram:000970f0  movea 0x90,r29,r6
ram:000970f4  movea 0x2d,r0,r7
ram:000970f8  jarl 0x0008b696,lp
ram:000970fc  br 0x0009711a
ram:000970fe  LAB_ram_000970fe: movea 0x90,r29,r6
ram:00097102  jarl 0x0008b6c4,lp
ram:00097106  movea 0x90,r29,r6
ram:0009710a  jarl 0x0008b6c4,lp
ram:0009710e  movea 0x90,r29,r6
ram:00097112  movea 0x2d,r0,r7
ram:00097116  jarl 0x0008b696,lp
ram:0009711a  LAB_ram_0009711a: mov r29,r6
ram:0009711c  mov r27,r7
ram:0009711e  mov r28,r16
ram:00097120  mov r16,r8
ram:00097122  mov r26,r9
ram:00097124  jarl 0x0008efd6,lp
ram:00097128  mov r10,r11
ram:0009712a  mov r11,r15
ram:0009712c  mov r15,r11
ram:0009712e  zxh r11
ram:00097130  mov r11,r10
ram:00097132  ld.w 0x10[sp],lp
ram:00097136  ld.w 0x0[sp],r29
ram:0009713a  ld.w 0x4[sp],r28
ram:0009713e  ld.w 0x8[sp],r27
ram:00097142  ld.w 0xc[sp],r26
ram:00097146  addi 0x14,sp,sp
ram:0009714a  jmp [lp]
*/
