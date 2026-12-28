// FUN_ram_0005f5d6 @ ram:0005f5d6  (74 bytes)

void FUN_ram_0005f5d6(int param_1)

{
  undefined1 uStack_9;
  
  uStack_9 = DAT_ram_000d03b4;
  cs_post_message(0xaf,&uStack_9,1);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  return;
}


/* ---- disassembly ----
ram:0005f5d6  add -0xc,sp
ram:0005f5d8  st.w lp,0x8[sp]
ram:0005f5dc  st.w r29,0x4[sp]
ram:0005f5e0  movhi 0xd,r0,r17
ram:0005f5e4  ld.bu 0x3b4[r17],r17
ram:0005f5e8  mov r6,r29
ram:0005f5ea  movea 0xaf,r0,r6
ram:0005f5ee  movea 0x3,sp,r7
ram:0005f5f2  st.b r17,0x3[sp]
ram:0005f5f6  mov 0x1,r8
ram:0005f5f8  jarl 0x0003a4e6,lp
ram:0005f5fc  ld.w 0x2c[r29],r10
ram:0005f600  ld.h 0x18[r10],r15
ram:0005f604  ld.w 0x1c[r10],r14
ram:0005f608  mov 0x5f614,lp
ram:0005f60e  mov r15,r6
ram:0005f610  add r29,r6
ram:0005f612  jmp [r14]
ram:0005f614  ld.w 0x4[sp],r29
ram:0005f618  ld.w 0x8[sp],lp
ram:0005f61c  add 0xc,sp
ram:0005f61e  jmp [lp]
*/
