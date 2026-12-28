// FUN_ram_0005356e @ ram:0005356e  (112 bytes)

undefined *
FUN_ram_0005356e(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 *param_4,
                int param_5)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = FUN_ram_00052fcc(&DAT_ram_010255b0,param_2,param_3);
  if (iVar1 == 0) {
    puVar2 = &DAT_ram_000cdff0;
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
ram:0005356e  add -0xc,sp
ram:00053570  st.w lp,0x8[sp]
ram:00053574  zxb r7
ram:00053576  zxb r8
ram:00053578  st.w r28,0x4[sp]
ram:0005357c  mov r9,r28
ram:0005357e  st.w r29,0x0[sp]
ram:00053582  ld.w 0xc[sp],r29
ram:00053586  mov 0x10255b0,r6
ram:0005358c  jarl 0x00052fcc,lp
ram:00053590  cmp r0,r10
ram:00053592  be 0x000535c8
ram:00053594  ld.bu 0x1[r10],r15
ram:00053598  cmp r0,r29
ram:0005359a  st.b r15,0x0[r28]
ram:0005359e  be 0x000535ae
ram:000535a0  ld.bu 0x8[r10],r13
ram:000535a4  cmp r0,r13
ram:000535a6  setfe r14
ram:000535aa  st.b r14,0x0[r29]
ram:000535ae  LAB_ram_000535ae: ld.w 0xc[r10],r12
ram:000535b2  ld.h 0x8[r12],r11
ram:000535b6  mov r11,r6
ram:000535b8  add r10,r6
ram:000535ba  ld.w 0xc[r12],r10
ram:000535be  mov 0x535c6,lp
ram:000535c4  jmp [r10]
ram:000535c6  br 0x000535ce
ram:000535c8  LAB_ram_000535c8: mov 0xcdff0,r10
ram:000535ce  LAB_ram_000535ce: ld.w 0x4[sp],r28
ram:000535d2  ld.w 0x0[sp],r29
ram:000535d6  ld.w 0x8[sp],lp
ram:000535da  add 0xc,sp
ram:000535dc  jmp [lp]
*/
