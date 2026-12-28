// FUN_ram_0008354e @ ram:0008354e  (244 bytes)

undefined1 FUN_ram_0008354e(int param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  
  param_2 = param_2 & 0xff;
  uVar2 = (**(code **)(*(int *)(param_1 + 200) + 0x3c))
                    ((int)*(short *)(*(int *)(param_1 + 200) + 0x38) + param_1 + 200);
  if (param_2 == uVar2) {
    iVar3 = FUN_ram_000732d2();
    FUN_ram_00082c86(*(undefined4 *)(iVar3 + 0x1a4),*(undefined1 *)(param_1 + 0x97));
    DAT_ram_010023c6 = 1;
    cs_post_message(0x107,&DAT_ram_010023c6,1);
    uVar1 = 1;
  }
  else if ((*(char *)(param_1 + 0x94) == '\0') ||
          (uVar2 = (**(code **)(*(int *)(param_1 + 0x1d8) + 0x3c))
                             ((int)*(short *)(*(int *)(param_1 + 0x1d8) + 0x38) + param_1 + 0x1d8),
          param_2 != uVar2)) {
    uVar1 = FUN_ram_0008ebac(param_1,param_2);
  }
  else {
    iVar3 = FUN_ram_000732d2();
    FUN_ram_00082c86(*(undefined4 *)(iVar3 + 0x1a4),*(undefined1 *)(param_1 + 0x97));
    DAT_ram_010023c6 = 0;
    cs_post_message(0x107,&DAT_ram_010023c6,1);
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0008354e  add -0x10,sp
ram:00083550  st.w lp,0xc[sp]
ram:00083554  st.w r27,0x8[sp]
ram:00083558  st.w r28,0x4[sp]
ram:0008355c  st.w r29,0x0[sp]
ram:00083560  mov r6,r29
ram:00083562  mov r7,r28
ram:00083564  zxb r28
ram:00083566  ld.w 0xc8[r29],r10
ram:0008356a  addi 0x38,r10,r10
ram:0008356e  mov r28,r27
ram:00083570  ld.h 0x0[r10],r16
ram:00083574  movea 0xc8,r29,r15
ram:00083578  mov r16,r17
ram:0008357a  add r15,r17
ram:0008357c  mov r17,r6
ram:0008357e  ld.w 0x4[r10],r14
ram:00083582  mov 0x8358a,lp
ram:00083588  jmp [r14]
ram:0008358a  cmp r10,r27
ram:0008358c  bne 0x000835be
ram:0008358e  jarl 0x000732d2,lp
ram:00083592  ld.w 0x1a4[r10],r6
ram:00083596  ld.bu 0x97[r29],r13
ram:0008359a  mov r13,r7
ram:0008359c  jarl 0x00082c86,lp
ram:000835a0  mov 0x1,r12
ram:000835a2  movhi 0x100,r0,r1
ram:000835a6  st.b r12,0x23c6[r1]
ram:000835aa  mov 0x10023c6,r7
ram:000835b0  movea 0x107,r0,r6
ram:000835b4  mov 0x1,r8
ram:000835b6  jarl 0x0003a4e6,lp
ram:000835ba  mov 0x1,r11
ram:000835bc  br 0x0008362a
ram:000835be  LAB_ram_000835be: ld.bu 0x94[r29],r11
ram:000835c2  cmp r0,r11
ram:000835c4  be 0x0008361c
ram:000835c6  ld.w 0x1d8[r29],r11
ram:000835ca  addi 0x38,r11,r11
ram:000835ce  mov r28,r27
ram:000835d0  ld.h 0x0[r11],r17
ram:000835d4  movea 0x1d8,r29,r16
ram:000835d8  mov r17,r10
ram:000835da  add r16,r10
ram:000835dc  mov r10,r6
ram:000835de  ld.w 0x4[r11],r15
ram:000835e2  mov 0x835ea,lp
ram:000835e8  jmp [r15]
ram:000835ea  cmp r10,r27
ram:000835ec  bne 0x0008361c
ram:000835ee  jarl 0x000732d2,lp
ram:000835f2  ld.w 0x1a4[r10],r6
ram:000835f6  ld.bu 0x97[r29],r14
ram:000835fa  mov r14,r7
ram:000835fc  jarl 0x00082c86,lp
ram:00083600  movhi 0x100,r0,r1
ram:00083604  st.b r0,0x23c6[r1]
ram:00083608  mov 0x10023c6,r7
ram:0008360e  movea 0x107,r0,r6
ram:00083612  mov 0x1,r8
ram:00083614  jarl 0x0003a4e6,lp
ram:00083618  mov 0x1,r11
ram:0008361a  br 0x0008362a
ram:0008361c  LAB_ram_0008361c: mov r29,r6
ram:0008361e  mov r28,r13
ram:00083620  mov r13,r7
ram:00083622  jarl 0x0008ebac,lp
ram:00083626  mov r10,r11
ram:00083628  zxb r11
ram:0008362a  LAB_ram_0008362a: mov r11,r10
ram:0008362c  ld.w 0xc[sp],lp
ram:00083630  ld.w 0x0[sp],r29
ram:00083634  ld.w 0x4[sp],r28
ram:00083638  ld.w 0x8[sp],r27
ram:0008363c  addi 0x10,sp,sp
ram:00083640  jmp [lp]
*/
