// FUN_ram_000838b4 @ ram:000838b4  (140 bytes)

void FUN_ram_000838b4(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_ram_000b4ccc(param_1 + 0x10c,1,0x118,FUN_ram_000837ca,0,0);
    FUN_ram_000b4ccc(param_1 + 0x36,3,0x110,FUN_ram_000836d2,0,0);
    param_1[3] = &DAT_ram_000d8b64;
    param_1[4] = 0;
    *param_1 = &DAT_ram_000d8bf4;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000838b4  addi -0x14,sp,sp
ram:000838b8  st.w lp,0x10[sp]
ram:000838bc  st.w r28,0xc[sp]
ram:000838c0  st.w r29,0x8[sp]
ram:000838c4  mov r6,r29
ram:000838c6  mov r7,r28
ram:000838c8  cmp r0,r29
ram:000838ca  be 0x0008392e
ram:000838cc  movea 0x430,r29,r6
ram:000838d0  mov 0x837ca,r9
ram:000838d6  st.w r0,0x0[sp]
ram:000838da  st.w r0,0x4[sp]
ram:000838de  mov 0x1,r7
ram:000838e0  movea 0x118,r0,r8
ram:000838e4  jarl 0x000b4ccc,lp
ram:000838e8  movea 0xd8,r29,r6
ram:000838ec  mov 0x836d2,r9
ram:000838f2  st.w r0,0x0[sp]
ram:000838f6  st.w r0,0x4[sp]
ram:000838fa  mov 0x3,r7
ram:000838fc  movea 0x110,r0,r8
ram:00083900  jarl 0x000b4ccc,lp
ram:00083904  mov 0xd8b64,r17
ram:0008390a  st.w r17,0xc[r29]
ram:0008390e  st.w r0,0x10[r29]
ram:00083912  mov 0xd8bf4,r16
ram:00083918  st.w r16,0x0[r29]
ram:0008391c  st.w r0,0x8[r29]
ram:00083920  andi 0x1,r28,r15
ram:00083924  cmp r0,r15
ram:00083926  be 0x0008392e
ram:00083928  mov r29,r6
ram:0008392a  jarl 0x000b5428,lp
ram:0008392e  LAB_ram_0008392e: ld.w 0x10[sp],lp
ram:00083932  ld.w 0x8[sp],r29
ram:00083936  ld.w 0xc[sp],r28
ram:0008393a  addi 0x14,sp,sp
ram:0008393e  jmp [lp]
*/
