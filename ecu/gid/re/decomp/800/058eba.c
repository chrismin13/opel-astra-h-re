// FUN_ram_00058eba @ ram:00058eba  (202 bytes)

void FUN_ram_00058eba(int param_1,int param_2,short *param_3)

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
    uVar1 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar1,2);
    log_printf("CNaviPictogram::DrawNaviPict bitmap or position not found");
  }
  else {
    uStack_20 = DAT_ram_000cee00;
    uStack_1c = DAT_ram_000cee04;
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
              (&uStack_28,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
    uStack_14 = uStack_24;
    uStack_18 = uStack_28;
    local_2c = *param_3;
    sStack_2a = param_3[1];
    FUN_ram_00068a9a(param_1,param_2,&local_2c,&uStack_20);
  }
  return;
}


/* ---- disassembly ----
ram:00058eba  addi -0x2c,sp,sp
ram:00058ebe  st.w lp,0x28[sp]
ram:00058ec2  st.w r27,0x24[sp]
ram:00058ec6  st.w r28,0x20[sp]
ram:00058eca  st.w r29,0x1c[sp]
ram:00058ece  mov r6,r28
ram:00058ed0  mov r7,r27
ram:00058ed2  mov r8,r29
ram:00058ed4  cmp r0,r27
ram:00058ed6  be 0x00058f58
ram:00058ed8  ld.h 0x0[r29],r17
ram:00058edc  cmp r0,r17
ram:00058ede  bne 0x00058ee8
ram:00058ee0  ld.h 0x2[r29],r16
ram:00058ee4  cmp r0,r16
ram:00058ee6  be 0x00058f58
ram:00058ee8  LAB_ram_00058ee8: movhi 0xd,r0,r15
ram:00058eec  ld.w -0x1200[r15],r13
ram:00058ef0  movea -0x1200,r15,r15
ram:00058ef4  st.w r13,0xc[sp]
ram:00058ef8  ld.w 0x4[r15],r12
ram:00058efc  st.w r12,0x10[sp]
ram:00058f00  ld.w 0x2c[r28],r11
ram:00058f04  ld.h 0x48[r11],r10
ram:00058f08  ld.w 0x4c[r11],r17
ram:00058f0c  movea 0x4,sp,r6
ram:00058f10  mov 0x58f1c,lp
ram:00058f16  mov r10,r7
ram:00058f18  add r28,r7
ram:00058f1a  jmp [r17]
ram:00058f1c  ld.w 0x8[sp],r13
ram:00058f20  ld.w 0x4[sp],r14
ram:00058f24  mov r28,r6
ram:00058f26  mov r27,r7
ram:00058f28  st.w r13,0x18[sp]
ram:00058f2c  ld.hu 0x1a[sp],r11
ram:00058f30  st.w r14,0x14[sp]
ram:00058f34  ld.h 0x0[r29],r10
ram:00058f38  st.h r13,0x10[sp]
ram:00058f3c  ld.h 0x2[r29],r17
ram:00058f40  st.h r11,0x12[sp]
ram:00058f44  mov sp,r8
ram:00058f46  st.h r10,0x0[sp]
ram:00058f4a  st.h r17,0x2[sp]
ram:00058f4e  movea 0xc,sp,r9
ram:00058f52  jarl 0x00068a9a,lp
ram:00058f56  br 0x00058f6e
ram:00058f58  LAB_ram_00058f58: jarl 0x00050d76,lp
ram:00058f5c  mov r10,r6
ram:00058f5e  mov 0x2,r7
ram:00058f60  jarl 0x0002ed06,lp
ram:00058f64  mov 0xcee08,r6
ram:00058f6a  jarl 0x0002ed62,lp
ram:00058f6e  LAB_ram_00058f6e: ld.w 0x24[sp],r27
ram:00058f72  ld.w 0x20[sp],r28
ram:00058f76  ld.w 0x1c[sp],r29
ram:00058f7a  ld.w 0x28[sp],lp
ram:00058f7e  addi 0x2c,sp,sp
ram:00058f82  jmp [lp]
*/
