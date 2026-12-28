// CFuMain_DrawPopup @ ram:000923fa  (90 bytes)

/* Draws the popup of the main unit */

void CFuMain_DrawPopup(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CFuBase_IsShown(param_1,1);
  if (iVar1 != 0) {
    iVar1 = CFuBase_ShowPopup(param_1,param_2);
    if (iVar1 == 0) {
      uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
      log_begin_module(uVar2,1);
      log_printf("Could not build popup\n");
    }
    else {
      *(undefined4 *)(param_1 + 0x2300) = param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000923fa  add -0xc,sp
ram:000923fc  st.w lp,0x8[sp]
ram:00092400  st.w r28,0x4[sp]
ram:00092404  st.w r29,0x0[sp]
ram:00092408  mov r6,r29
ram:0009240a  mov r7,r28
ram:0009240c  mov r29,r6
ram:0009240e  mov 0x1,r7
ram:00092410  jarl 0x00090166,lp
ram:00092414  cmp r0,r10
ram:00092416  be 0x00092444
ram:00092418  mov r29,r6
ram:0009241a  mov r28,r7
ram:0009241c  jarl 0x0008f1c2,lp
ram:00092420  cmp r0,r10
ram:00092422  be 0x0009242a
ram:00092424  st.w r28,0x2300[r29]
ram:00092428  br 0x00092444
ram:0009242a  LAB_ram_0009242a: ld.w 0x5c[r29],r6
ram:0009242e  jarl 0x0002e140,lp
ram:00092432  mov r10,r6
ram:00092434  mov 0x1,r7
ram:00092436  jarl 0x0002e1d4,lp
ram:0009243a  mov 0xd5e54,r6
ram:00092440  jarl 0x0002e230,lp
ram:00092444  LAB_ram_00092444: ld.w 0x8[sp],lp
ram:00092448  ld.w 0x0[sp],r29
ram:0009244c  ld.w 0x4[sp],r28
ram:00092450  add 0xc,sp
ram:00092452  jmp [lp]
*/
