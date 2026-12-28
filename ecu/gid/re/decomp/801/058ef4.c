// FUN_ram_00058ef4 @ ram:00058ef4  (202 bytes)

void FUN_ram_00058ef4(int param_1,int param_2,short *param_3)

{
  undefined4 uVar1;
  short local_2c;
  short sStack_2a;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if ((param_2 == 0) || ((*param_3 == 0 && (param_3[1] == 0)))) {
    uVar1 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar1,2);
    log_printf("CNaviPictogram::DrawNaviPict bitmap or position not found");
  }
  else {
    uStack_20 = DAT_ram_000cfe24;
    uStack_1c = DAT_ram_000cfe28;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
              (&uStack_28,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
    uStack_14 = uStack_24;
    uStack_18 = uStack_28;
    local_2c = *param_3;
    sStack_2a = param_3[1];
    FUN_ram_00068ad4(param_1,param_2,&local_2c,&uStack_20);
  }
  return;
}


/* ---- disassembly ----
ram:00058ef4  addi -0x2c,sp,sp
ram:00058ef8  st.w lp,0x28[sp]
ram:00058efc  st.w r27,0x24[sp]
ram:00058f00  st.w r28,0x20[sp]
ram:00058f04  st.w r29,0x1c[sp]
ram:00058f08  mov r6,r28
ram:00058f0a  mov r7,r27
ram:00058f0c  mov r8,r29
ram:00058f0e  cmp r0,r27
ram:00058f10  be 0x00058f92
ram:00058f12  ld.h 0x0[r29],r17
ram:00058f16  cmp r0,r17
ram:00058f18  bne 0x00058f22
ram:00058f1a  ld.h 0x2[r29],r16
ram:00058f1e  cmp r0,r16
ram:00058f20  be 0x00058f92
ram:00058f22  LAB_ram_00058f22: movhi 0xd,r0,r15
ram:00058f26  ld.w -0x1dc[r15],r13
ram:00058f2a  movea -0x1dc,r15,r15
ram:00058f2e  st.w r13,0xc[sp]
ram:00058f32  ld.w 0x4[r15],r12
ram:00058f36  st.w r12,0x10[sp]
ram:00058f3a  ld.w 0x2c[r28],r11
ram:00058f3e  ld.h 0x48[r11],r10
ram:00058f42  ld.w 0x4c[r11],r17
ram:00058f46  movea 0x4,sp,r6
ram:00058f4a  mov 0x58f56,lp
ram:00058f50  mov r10,r7
ram:00058f52  add r28,r7
ram:00058f54  jmp [r17]
ram:00058f56  ld.w 0x8[sp],r13
ram:00058f5a  ld.w 0x4[sp],r14
ram:00058f5e  mov r28,r6
ram:00058f60  mov r27,r7
ram:00058f62  st.w r13,0x18[sp]
ram:00058f66  ld.hu 0x1a[sp],r11
ram:00058f6a  st.w r14,0x14[sp]
ram:00058f6e  ld.h 0x0[r29],r10
ram:00058f72  st.h r13,0x10[sp]
ram:00058f76  ld.h 0x2[r29],r17
ram:00058f7a  st.h r11,0x12[sp]
ram:00058f7e  mov sp,r8
ram:00058f80  st.h r10,0x0[sp]
ram:00058f84  st.h r17,0x2[sp]
ram:00058f88  movea 0xc,sp,r9
ram:00058f8c  jarl 0x00068ad4,lp
ram:00058f90  br 0x00058fa8
ram:00058f92  LAB_ram_00058f92: jarl 0x00050d98,lp
ram:00058f96  mov r10,r6
ram:00058f98  mov 0x2,r7
ram:00058f9a  jarl 0x0002ea64,lp
ram:00058f9e  mov 0xcfe2c,r6
ram:00058fa4  jarl 0x0002eac0,lp
ram:00058fa8  LAB_ram_00058fa8: ld.w 0x24[sp],r27
ram:00058fac  ld.w 0x20[sp],r28
ram:00058fb0  ld.w 0x1c[sp],r29
ram:00058fb4  ld.w 0x28[sp],lp
ram:00058fb8  addi 0x2c,sp,sp
ram:00058fbc  jmp [lp]
*/
