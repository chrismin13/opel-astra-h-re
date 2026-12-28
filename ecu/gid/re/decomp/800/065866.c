// FUN_ram_00065866 @ ram:00065866  (140 bytes)

undefined4 FUN_ram_00065866(int param_1,byte param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (param_2 < 4) {
    if ((param_2 != 0) && (param_2 < 3)) goto LAB_ram_0006589c;
LAB_ram_000658ae:
    for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
      FUN_ram_00065376(param_1);
    }
  }
  else {
    if (4 < param_2) {
      if (param_2 != 5) {
        if (param_2 != 6) {
          return 0;
        }
        uVar1 = 0x81;
        goto LAB_ram_000658d2;
      }
      goto LAB_ram_000658ae;
    }
LAB_ram_0006589c:
    for (iVar3 = 0; iVar3 < param_3; iVar3 = iVar3 + 1) {
      FUN_ram_000652f0(param_1);
    }
  }
  uVar2 = 1;
  if (*(char *)(param_1 + 0x68) == '\0') {
    return 1;
  }
  uVar1 = 0xa1;
LAB_ram_000658d2:
  FUN_ram_00064566(param_1,uVar1);
  return uVar2;
}


/* ---- disassembly ----
ram:00065866  add -0x10,sp
ram:00065868  st.w lp,0xc[sp]
ram:0006586c  st.w r27,0x8[sp]
ram:00065870  st.w r28,0x4[sp]
ram:00065874  st.w r29,0x0[sp]
ram:00065878  mov r6,r29
ram:0006587a  zxb r7
ram:0006587c  mov r8,r28
ram:0006587e  sxb r28
ram:00065880  mov 0x0,r27
ram:00065882  cmp 0x4,r7
ram:00065884  bnc 0x00065890
ram:00065886  cmp r0,r7
ram:00065888  be 0x000658ae
ram:0006588a  cmp 0x2,r7
ram:0006588c  bh 0x000658ae
ram:0006588e  br 0x0006589c
ram:00065890  LAB_ram_00065890: cmp 0x5,r7
ram:00065892  bc 0x0006589c
ram:00065894  be 0x000658ae
ram:00065896  cmp 0x6,r7
ram:00065898  be 0x000658ce
ram:0006589a  br 0x000658d8
ram:0006589c  LAB_ram_0006589c: mov 0x0,r27
ram:0006589e  br 0x000658a8
ram:000658a0  LAB_ram_000658a0: mov r29,r6
ram:000658a2  jarl 0x000652f0,lp
ram:000658a6  add 0x1,r27
ram:000658a8  LAB_ram_000658a8: cmp r28,r27
ram:000658aa  blt 0x000658a0
ram:000658ac  br 0x000658be
ram:000658ae  LAB_ram_000658ae: mov 0x0,r27
ram:000658b0  br 0x000658ba
ram:000658b2  LAB_ram_000658b2: mov r29,r6
ram:000658b4  jarl 0x00065376,lp
ram:000658b8  add 0x1,r27
ram:000658ba  LAB_ram_000658ba: cmp r28,r27
ram:000658bc  blt 0x000658b2
ram:000658be  LAB_ram_000658be: ld.bu 0x68[r29],r15
ram:000658c2  mov 0x1,r27
ram:000658c4  cmp r0,r15
ram:000658c6  be 0x000658d8
ram:000658c8  movea 0xa1,r0,r7
ram:000658cc  br 0x000658d2
ram:000658ce  LAB_ram_000658ce: movea 0x81,r0,r7
ram:000658d2  LAB_ram_000658d2: mov r29,r6
ram:000658d4  jarl 0x00064566,lp
ram:000658d8  LAB_ram_000658d8: ld.w 0x4[sp],r28
ram:000658dc  ld.w 0x0[sp],r29
ram:000658e0  ld.w 0xc[sp],lp
ram:000658e4  mov r27,r10
ram:000658e6  ld.w 0x8[sp],r27
ram:000658ea  zxb r10
ram:000658ec  addi 0x10,sp,sp
ram:000658f0  jmp [lp]
*/
