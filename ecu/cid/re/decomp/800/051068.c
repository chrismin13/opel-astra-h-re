// InfoTexts_Get @ ram:00051068  (112 bytes)

undefined *
InfoTexts_Get(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 *param_4,
             int param_5)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = InfoTexts_Find(&DAT_ram_010a5c00,param_2,param_3);
  if (iVar1 == 0) {
    puVar2 = &DAT_ram_000c7a98;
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
ram:00051068  add -0xc,sp
ram:0005106a  st.w lp,0x8[sp]
ram:0005106e  zxb r7
ram:00051070  zxb r8
ram:00051072  st.w r28,0x4[sp]
ram:00051076  mov r9,r28
ram:00051078  st.w r29,0x0[sp]
ram:0005107c  ld.w 0xc[sp],r29
ram:00051080  mov 0x10a5c00,r6
ram:00051086  jarl 0x00050ac6,lp
ram:0005108a  cmp r0,r10
ram:0005108c  be 0x000510c2
ram:0005108e  ld.bu 0x1[r10],r15
ram:00051092  cmp r0,r29
ram:00051094  st.b r15,0x0[r28]
ram:00051098  be 0x000510a8
ram:0005109a  ld.bu 0x8[r10],r13
ram:0005109e  cmp r0,r13
ram:000510a0  setfe r14
ram:000510a4  st.b r14,0x0[r29]
ram:000510a8  LAB_ram_000510a8: ld.w 0xc[r10],r12
ram:000510ac  ld.h 0x8[r12],r11
ram:000510b0  mov r11,r6
ram:000510b2  add r10,r6
ram:000510b4  ld.w 0xc[r12],r10
ram:000510b8  mov 0x510c0,lp
ram:000510be  jmp [r10]
ram:000510c0  br 0x000510c8
ram:000510c2  LAB_ram_000510c2: mov 0xc7a98,r10
ram:000510c8  LAB_ram_000510c8: ld.w 0x4[sp],r28
ram:000510cc  ld.w 0x0[sp],r29
ram:000510d0  ld.w 0x8[sp],lp
ram:000510d4  add 0xc,sp
ram:000510d6  jmp [lp]
*/
