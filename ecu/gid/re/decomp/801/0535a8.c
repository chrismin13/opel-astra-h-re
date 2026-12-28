// FUN_ram_000535a8 @ ram:000535a8  (112 bytes)

undefined *
FUN_ram_000535a8(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 *param_4,
                int param_5)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = FUN_ram_00053006(&DAT_ram_010255b4,param_2,param_3);
  if (iVar1 == 0) {
    puVar2 = &DAT_ram_000cf014;
  }
  else {
    *param_4 = *(undefined1 *)(iVar1 + 1);
    if (param_5 != 0) {
      *(bool *)param_5 = *(char *)(iVar1 + 8) == '\0';
    }
    puVar2 = (undefined *)
             (**(code **)(*(int *)(iVar1 + 0xc) + 0xc))
                       (*(short *)(*(int *)(iVar1 + 0xc) + 8) + iVar1);
  }
  return puVar2;
}


/* ---- disassembly ----
ram:000535a8  add -0xc,sp
ram:000535aa  st.w lp,0x8[sp]
ram:000535ae  zxb r7
ram:000535b0  zxb r8
ram:000535b2  st.w r28,0x4[sp]
ram:000535b6  mov r9,r28
ram:000535b8  st.w r29,0x0[sp]
ram:000535bc  ld.w 0xc[sp],r29
ram:000535c0  mov 0x10255b4,r6
ram:000535c6  jarl 0x00053006,lp
ram:000535ca  cmp r0,r10
ram:000535cc  be 0x00053602
ram:000535ce  ld.bu 0x1[r10],r15
ram:000535d2  cmp r0,r29
ram:000535d4  st.b r15,0x0[r28]
ram:000535d8  be 0x000535e8
ram:000535da  ld.bu 0x8[r10],r13
ram:000535de  cmp r0,r13
ram:000535e0  setfe r14
ram:000535e4  st.b r14,0x0[r29]
ram:000535e8  LAB_ram_000535e8: ld.w 0xc[r10],r12
ram:000535ec  ld.h 0x8[r12],r11
ram:000535f0  mov r11,r6
ram:000535f2  add r10,r6
ram:000535f4  ld.w 0xc[r12],r10
ram:000535f8  mov 0x53600,lp
ram:000535fe  jmp [r10]
ram:00053600  br 0x00053608
ram:00053602  LAB_ram_00053602: mov 0xcf014,r10
ram:00053608  LAB_ram_00053608: ld.w 0x4[sp],r28
ram:0005360c  ld.w 0x0[sp],r29
ram:00053610  ld.w 0x8[sp],lp
ram:00053614  add 0xc,sp
ram:00053616  jmp [lp]
*/
