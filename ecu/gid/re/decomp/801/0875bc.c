// FUN_ram_000875bc @ ram:000875bc  (338 bytes)

uint FUN_ram_000875bc(int param_1,int param_2,undefined1 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  FUN_ram_0008bf40(param_1 + 0x90,(&DAT_ram_000d946c)[(uint)*(byte *)(param_1 + 0x3e4) * 0xc]);
  FUN_ram_0008c01c(param_1 + 0x1b0,
                   *(undefined4 *)(&DAT_ram_000d9470 + (uint)*(byte *)(param_1 + 0x3e4) * 0xc));
  FUN_ram_0008c01c(param_1 + 0x2c0,
                   *(undefined4 *)(&DAT_ram_000d9474 + (uint)*(byte *)(param_1 + 0x3e4) * 0xc));
  FUN_ram_0008bf40(param_1 + 0x3d0,(&DAT_ram_000d946c)[(uint)*(byte *)(param_1 + 0x3e4) * 0xc]);
  *(undefined *)(param_1 + 0x3e0) = (&DAT_ram_000d946d)[(uint)*(byte *)(param_1 + 0x3e4) * 0xc];
  *(undefined1 *)(param_1 + 0x3e1) = 0xb;
  iVar1 = FUN_ram_0008f99c(param_1,param_2,param_3,param_4);
  if (iVar1 == 0) {
    uVar3 = 0;
    if ((DAT_ram_01002408 <= DAT_ram_01045708) && (param_2 != 8)) {
      DAT_ram_01002408 = DAT_ram_01002408 + 2000;
      uVar3 = FUN_ram_0008cae2(param_1 + 0x3d0,7,param_4);
      uVar3 = uVar3 & 0xffff;
    }
  }
  else {
    iVar2 = FUN_ram_0008cae2(param_1 + 0x3d0,7,iVar1 + param_4);
    uVar3 = iVar1 + iVar2 & 0xffff;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000875bc  addi -0x14,sp,sp
ram:000875c0  st.w lp,0x10[sp]
ram:000875c4  st.w r26,0xc[sp]
ram:000875c8  st.w r27,0x8[sp]
ram:000875cc  st.w r28,0x4[sp]
ram:000875d0  st.w r29,0x0[sp]
ram:000875d4  mov r6,r29
ram:000875d6  mov r7,r26
ram:000875d8  mov r8,r28
ram:000875da  zxb r28
ram:000875dc  mov r9,r27
ram:000875de  movea 0x90,r29,r6
ram:000875e2  ld.bu 0x3e4[r29],r16
ram:000875e6  mulhi 0xc,r16,r17
ram:000875ea  mov 0xd946c,r14
ram:000875f0  mov r17,r15
ram:000875f2  add r14,r15
ram:000875f4  ld.bu 0x0[r15],r13
ram:000875f8  mov r13,r7
ram:000875fa  jarl 0x0008bf40,lp
ram:000875fe  movea 0x1b0,r29,r6
ram:00087602  ld.bu 0x3e4[r29],r11
ram:00087606  mulhi 0xc,r11,r12
ram:0008760a  mov 0xd946c,r17
ram:00087610  mov r12,r10
ram:00087612  add r17,r10
ram:00087614  ld.w 0x4[r10],r7
ram:00087618  jarl 0x0008c01c,lp
ram:0008761c  movea 0x2c0,r29,r6
ram:00087620  ld.bu 0x3e4[r29],r15
ram:00087624  mulhi 0xc,r15,r16
ram:00087628  mov 0xd946c,r13
ram:0008762e  mov r16,r14
ram:00087630  add r13,r14
ram:00087632  ld.w 0x8[r14],r7
ram:00087636  jarl 0x0008c01c,lp
ram:0008763a  movea 0x3d0,r29,r6
ram:0008763e  ld.bu 0x3e4[r29],r11
ram:00087642  mulhi 0xc,r11,r12
ram:00087646  mov 0xd946c,r17
ram:0008764c  mov r12,r10
ram:0008764e  add r17,r10
ram:00087650  ld.bu 0x0[r10],r16
ram:00087654  mov r16,r7
ram:00087656  jarl 0x0008bf40,lp
ram:0008765a  ld.bu 0x3e4[r29],r14
ram:0008765e  mulhi 0xc,r14,r15
ram:00087662  mov 0xd946c,r12
ram:00087668  mov r15,r13
ram:0008766a  add r12,r13
ram:0008766c  ld.bu 0x1[r13],r10
ram:00087670  st.b r10,0x3e0[r29]
ram:00087674  mov 0xb,r11
ram:00087676  st.b r11,0x3e1[r29]
ram:0008767a  mov r29,r6
ram:0008767c  mov r26,r7
ram:0008767e  mov r28,r10
ram:00087680  mov r10,r8
ram:00087682  mov r27,r9
ram:00087684  jarl 0x0008f99c,lp
ram:00087688  mov r10,r11
ram:0008768a  mov r11,r28
ram:0008768c  mov r28,r17
ram:0008768e  cmp r0,r17
ram:00087690  bnh 0x000876aa
ram:00087692  movea 0x3d0,r29,r6
ram:00087696  mov r28,r16
ram:00087698  add r27,r16
ram:0008769a  mov r16,r8
ram:0008769c  mov 0x7,r7
ram:0008769e  jarl 0x0008cae2,lp
ram:000876a2  mov r10,r11
ram:000876a4  add r11,r28
ram:000876a6  zxh r28
ram:000876a8  br 0x000876ec
ram:000876aa  LAB_ram_000876aa: movhi 0x104,r0,r15
ram:000876ae  ld.w 0x5708[r15],r15
ram:000876b2  movhi 0x100,r0,r14
ram:000876b6  ld.w 0x2408[r14],r14
ram:000876ba  cmp r15,r14
ram:000876bc  bh 0x000876ec
ram:000876be  cmp 0x8,r26
ram:000876c0  be 0x000876ec
ram:000876c2  mov 0x1002408,r10
ram:000876c8  mov r10,r13
ram:000876ca  ld.w 0x0[r13],r12
ram:000876ce  addi 0x7d0,r12,r12
ram:000876d2  st.w r12,0x0[r13]
ram:000876d6  movea 0x3d0,r29,r6
ram:000876da  mov r28,r11
ram:000876dc  add r27,r11
ram:000876de  mov r11,r8
ram:000876e0  mov 0x7,r7
ram:000876e2  jarl 0x0008cae2,lp
ram:000876e6  mov r10,r11
ram:000876e8  add r11,r28
ram:000876ea  zxh r28
ram:000876ec  LAB_ram_000876ec: mov r28,r10
ram:000876ee  mov r10,r11
ram:000876f0  zxh r11
ram:000876f2  mov r11,r10
ram:000876f4  ld.w 0x10[sp],lp
ram:000876f8  ld.w 0x0[sp],r29
ram:000876fc  ld.w 0x4[sp],r28
ram:00087700  ld.w 0x8[sp],r27
ram:00087704  ld.w 0xc[sp],r26
ram:00087708  addi 0x14,sp,sp
ram:0008770c  jmp [lp]
*/
