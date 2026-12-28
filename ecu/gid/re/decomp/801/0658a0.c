// FUN_ram_000658a0 @ ram:000658a0  (140 bytes)

undefined4 FUN_ram_000658a0(int param_1,byte param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (param_2 < 4) {
    if ((param_2 != 0) && (param_2 < 3)) goto LAB_ram_000658d6;
LAB_ram_000658e8:
    for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
      FUN_ram_000653b0(param_1);
    }
  }
  else {
    if (4 < param_2) {
      if (param_2 != 5) {
        if (param_2 != 6) {
          return 0;
        }
        uVar1 = 0x81;
        goto LAB_ram_0006590c;
      }
      goto LAB_ram_000658e8;
    }
LAB_ram_000658d6:
    for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
      FUN_ram_0006532a(param_1);
    }
  }
  uVar2 = 1;
  if (*(char *)(param_1 + 0x68) == '\0') {
    return 1;
  }
  uVar1 = 0xa1;
LAB_ram_0006590c:
  FUN_ram_000645a0(param_1,uVar1);
  return uVar2;
}


/* ---- disassembly ----
ram:000658a0  add -0x10,sp
ram:000658a2  st.w lp,0xc[sp]
ram:000658a6  st.w r27,0x8[sp]
ram:000658aa  st.w r28,0x4[sp]
ram:000658ae  st.w r29,0x0[sp]
ram:000658b2  mov r6,r29
ram:000658b4  zxb r7
ram:000658b6  mov r8,r28
ram:000658b8  sxb r28
ram:000658ba  mov 0x0,r27
ram:000658bc  cmp 0x4,r7
ram:000658be  bnc 0x000658ca
ram:000658c0  cmp r0,r7
ram:000658c2  be 0x000658e8
ram:000658c4  cmp 0x2,r7
ram:000658c6  bh 0x000658e8
ram:000658c8  br 0x000658d6
ram:000658ca  LAB_ram_000658ca: cmp 0x5,r7
ram:000658cc  bc 0x000658d6
ram:000658ce  be 0x000658e8
ram:000658d0  cmp 0x6,r7
ram:000658d2  be 0x00065908
ram:000658d4  br 0x00065912
ram:000658d6  LAB_ram_000658d6: mov 0x0,r27
ram:000658d8  br 0x000658e2
ram:000658da  LAB_ram_000658da: mov r29,r6
ram:000658dc  jarl 0x0006532a,lp
ram:000658e0  add 0x1,r27
ram:000658e2  LAB_ram_000658e2: cmp r28,r27
ram:000658e4  blt 0x000658da
ram:000658e6  br 0x000658f8
ram:000658e8  LAB_ram_000658e8: mov 0x0,r27
ram:000658ea  br 0x000658f4
ram:000658ec  LAB_ram_000658ec: mov r29,r6
ram:000658ee  jarl 0x000653b0,lp
ram:000658f2  add 0x1,r27
ram:000658f4  LAB_ram_000658f4: cmp r28,r27
ram:000658f6  blt 0x000658ec
ram:000658f8  LAB_ram_000658f8: ld.bu 0x68[r29],r15
ram:000658fc  mov 0x1,r27
ram:000658fe  cmp r0,r15
ram:00065900  be 0x00065912
ram:00065902  movea 0xa1,r0,r7
ram:00065906  br 0x0006590c
ram:00065908  LAB_ram_00065908: movea 0x81,r0,r7
ram:0006590c  LAB_ram_0006590c: mov r29,r6
ram:0006590e  jarl 0x000645a0,lp
ram:00065912  LAB_ram_00065912: ld.w 0x4[sp],r28
ram:00065916  ld.w 0x0[sp],r29
ram:0006591a  ld.w 0xc[sp],lp
ram:0006591e  mov r27,r10
ram:00065920  ld.w 0x8[sp],r27
ram:00065924  zxb r10
ram:00065926  addi 0x10,sp,sp
ram:0006592a  jmp [lp]
*/
