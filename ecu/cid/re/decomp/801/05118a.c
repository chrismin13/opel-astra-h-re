// InfoTexts_Get @ ram:0005118a  (112 bytes)

undefined *
InfoTexts_Get(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 *param_4,
             int param_5)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = InfoTexts_Find(&DAT_ram_010a5c00,param_2,param_3);
  if (iVar1 == 0) {
    puVar2 = &DAT_ram_000c89d4;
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
ram:0005118a  add -0xc,sp
ram:0005118c  st.w lp,0x8[sp]
ram:00051190  zxb r7
ram:00051192  zxb r8
ram:00051194  st.w r28,0x4[sp]
ram:00051198  mov r9,r28
ram:0005119a  st.w r29,0x0[sp]
ram:0005119e  ld.w 0xc[sp],r29
ram:000511a2  mov 0x10a5c00,r6
ram:000511a8  jarl 0x00050be8,lp
ram:000511ac  cmp r0,r10
ram:000511ae  be 0x000511e4
ram:000511b0  ld.bu 0x1[r10],r15
ram:000511b4  cmp r0,r29
ram:000511b6  st.b r15,0x0[r28]
ram:000511ba  be 0x000511ca
ram:000511bc  ld.bu 0x8[r10],r13
ram:000511c0  cmp r0,r13
ram:000511c2  setfe r14
ram:000511c6  st.b r14,0x0[r29]
ram:000511ca  LAB_ram_000511ca: ld.w 0xc[r10],r12
ram:000511ce  ld.h 0x8[r12],r11
ram:000511d2  mov r11,r6
ram:000511d4  add r10,r6
ram:000511d6  ld.w 0xc[r12],r10
ram:000511da  mov 0x511e2,lp
ram:000511e0  jmp [r10]
ram:000511e2  br 0x000511ea
ram:000511e4  LAB_ram_000511e4: mov 0xc89d4,r10
ram:000511ea  LAB_ram_000511ea: ld.w 0x4[sp],r28
ram:000511ee  ld.w 0x0[sp],r29
ram:000511f2  ld.w 0x8[sp],lp
ram:000511f6  add 0xc,sp
ram:000511f8  jmp [lp]
*/
