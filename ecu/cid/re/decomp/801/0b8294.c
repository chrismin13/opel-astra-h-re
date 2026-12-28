// sscanf @ ram:000b8294  (70 bytes)

/* Reads formatted values from a string */

void sscanf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsscanf(param_1,param_2,&uStack_8,0);
  return;
}


/* ---- disassembly ----
ram:000b8294  addi -0x20,sp,sp
ram:000b8298  st.w r9,0x1c[sp]
ram:000b829c  st.w lp,0xc[sp]
ram:000b82a0  movea 0x10,sp,r11
ram:000b82a4  andi 0x7,r11,r11
ram:000b82a8  st.w r11,0x4[sp]
ram:000b82ac  st.w r8,0x18[sp]
ram:000b82b0  movea 0x18,sp,r12
ram:000b82b4  st.w r12,0x0[sp]
ram:000b82b8  ld.w 0x0[sp],r8
ram:000b82bc  ld.w 0x4[sp],r9
ram:000b82c0  st.w r28,0x8[sp]
ram:000b82c4  addi 0x8,sp,r28
ram:000b82c8  jarl 0x000b8232,lp
ram:000b82cc  ld.w 0xc[sp],lp
ram:000b82d0  ld.w 0x8[sp],r28
ram:000b82d4  addi 0x20,sp,sp
ram:000b82d8  jmp [lp]
*/
