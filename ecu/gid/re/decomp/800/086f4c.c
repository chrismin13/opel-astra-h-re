// FUN_ram_00086f4c @ ram:00086f4c  (304 bytes)

void FUN_ram_00086f4c(int param_1,uint param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 == 0) {
    FUN_ram_0008b3de(param_1 + 1000,0);
    FUN_ram_0008b3de(param_1 + 0x4f8,0x4000);
    FUN_ram_0008b3de(param_1 + 0x608,0x4000);
    FUN_ram_0008b3de(param_1 + 0x718,0x4000);
    iVar1 = param_1 + 1000;
  }
  else if (param_2 == 1) {
    FUN_ram_0008b3de(param_1 + 0x4f8,0);
    FUN_ram_0008b3de(param_1 + 1000,0x4000);
    FUN_ram_0008b3de(param_1 + 0x608,0x4000);
    FUN_ram_0008b3de(param_1 + 0x718,0x4000);
    iVar1 = param_1 + 0x4f8;
  }
  else if (param_2 < 3) {
    FUN_ram_0008b3de(param_1 + 0x608,0);
    FUN_ram_0008b3de(param_1 + 1000,0x4000);
    FUN_ram_0008b3de(param_1 + 0x4f8,0x4000);
    FUN_ram_0008b3de(param_1 + 0x718,0x4000);
    iVar1 = param_1 + 0x608;
  }
  else if (param_2 == 3) {
    FUN_ram_0008b3de(param_1 + 0x718,0);
    FUN_ram_0008b3de(param_1 + 1000,0x4000);
    FUN_ram_0008b3de(param_1 + 0x4f8,0x4000);
    FUN_ram_0008b3de(param_1 + 0x608,0x4000);
    iVar1 = param_1 + 0x718;
  }
  if (iVar1 == 0) {
    FUN_ram_0002ee84("assert failed line %d ",0x13c);
  }
  else {
    FUN_ram_0008b59a(iVar1,param_3,param_4);
  }
  return;
}


/* ---- disassembly ----
ram:00086f4c  add -0x10,sp
ram:00086f4e  st.w lp,0xc[sp]
ram:00086f52  st.w r27,0x8[sp]
ram:00086f56  st.w r28,0x4[sp]
ram:00086f5a  st.w r29,0x0[sp]
ram:00086f5e  mov r6,r29
ram:00086f60  mov r8,r27
ram:00086f62  mov r9,r28
ram:00086f64  zxb r28
ram:00086f66  mov 0x0,r10
ram:00086f68  mov r7,r11
ram:00086f6a  cmp 0x1,r11
ram:00086f6c  bc 0x00086f78
ram:00086f6e  be 0x00086fac
ram:00086f70  cmp 0x3,r11
ram:00086f72  bc 0x00086fe0
ram:00086f74  be 0x00087014
ram:00086f76  br 0x00087046
ram:00086f78  LAB_ram_00086f78: movea 0x3e8,r29,r6
ram:00086f7c  mov 0x0,r7
ram:00086f7e  jarl 0x0008b3de,lp
ram:00086f82  movea 0x4f8,r29,r6
ram:00086f86  movea 0x4000,r0,r7
ram:00086f8a  jarl 0x0008b3de,lp
ram:00086f8e  movea 0x608,r29,r6
ram:00086f92  movea 0x4000,r0,r7
ram:00086f96  jarl 0x0008b3de,lp
ram:00086f9a  movea 0x718,r29,r6
ram:00086f9e  movea 0x4000,r0,r7
ram:00086fa2  jarl 0x0008b3de,lp
ram:00086fa6  movea 0x3e8,r29,r10
ram:00086faa  br 0x00087046
ram:00086fac  LAB_ram_00086fac: movea 0x4f8,r29,r6
ram:00086fb0  mov 0x0,r7
ram:00086fb2  jarl 0x0008b3de,lp
ram:00086fb6  movea 0x3e8,r29,r6
ram:00086fba  movea 0x4000,r0,r7
ram:00086fbe  jarl 0x0008b3de,lp
ram:00086fc2  movea 0x608,r29,r6
ram:00086fc6  movea 0x4000,r0,r7
ram:00086fca  jarl 0x0008b3de,lp
ram:00086fce  movea 0x718,r29,r6
ram:00086fd2  movea 0x4000,r0,r7
ram:00086fd6  jarl 0x0008b3de,lp
ram:00086fda  movea 0x4f8,r29,r10
ram:00086fde  br 0x00087046
ram:00086fe0  LAB_ram_00086fe0: movea 0x608,r29,r6
ram:00086fe4  mov 0x0,r7
ram:00086fe6  jarl 0x0008b3de,lp
ram:00086fea  movea 0x3e8,r29,r6
ram:00086fee  movea 0x4000,r0,r7
ram:00086ff2  jarl 0x0008b3de,lp
ram:00086ff6  movea 0x4f8,r29,r6
ram:00086ffa  movea 0x4000,r0,r7
ram:00086ffe  jarl 0x0008b3de,lp
ram:00087002  movea 0x718,r29,r6
ram:00087006  movea 0x4000,r0,r7
ram:0008700a  jarl 0x0008b3de,lp
ram:0008700e  movea 0x608,r29,r10
ram:00087012  br 0x00087046
ram:00087014  LAB_ram_00087014: movea 0x718,r29,r6
ram:00087018  mov 0x0,r7
ram:0008701a  jarl 0x0008b3de,lp
ram:0008701e  movea 0x3e8,r29,r6
ram:00087022  movea 0x4000,r0,r7
ram:00087026  jarl 0x0008b3de,lp
ram:0008702a  movea 0x4f8,r29,r6
ram:0008702e  movea 0x4000,r0,r7
ram:00087032  jarl 0x0008b3de,lp
ram:00087036  movea 0x608,r29,r6
ram:0008703a  movea 0x4000,r0,r7
ram:0008703e  jarl 0x0008b3de,lp
ram:00087042  movea 0x718,r29,r10
ram:00087046  LAB_ram_00087046: cmp r0,r10
ram:00087048  bne 0x0008705a
ram:0008704a  mov 0xd80ec,r6
ram:00087050  movea 0x13c,r0,r7
ram:00087054  jarl 0x0002ee84,lp
ram:00087058  br 0x00087066
ram:0008705a  LAB_ram_0008705a: mov r10,r6
ram:0008705c  mov r27,r7
ram:0008705e  mov r28,r17
ram:00087060  mov r17,r8
ram:00087062  jarl 0x0008b59a,lp
ram:00087066  LAB_ram_00087066: ld.w 0xc[sp],lp
ram:0008706a  ld.w 0x0[sp],r29
ram:0008706e  ld.w 0x4[sp],r28
ram:00087072  ld.w 0x8[sp],r27
ram:00087076  addi 0x10,sp,sp
ram:0008707a  jmp [lp]
*/
