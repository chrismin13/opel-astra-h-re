// FUN_ram_0008284c @ ram:0008284c  (438 bytes)

void FUN_ram_0008284c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_9;
  
  uVar1 = FUN_ram_000be9d0(*(undefined4 *)(param_1 + 0x528));
  iVar2 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x47c),uVar1);
  if (iVar2 < 0) {
    *(undefined4 *)(param_1 + 0x538) = *(undefined4 *)(param_1 + 0x534);
    FUN_ram_0002ed1a(0xf,8);
    log_printf("CRange:: DistAvgConst = 3");
  }
  else {
    uVar1 = FUN_ram_000be9d0(*(int *)(param_1 + 0x524) + 500000);
    iVar2 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x47c),uVar1);
    if (iVar2 < 1) {
      uVar1 = FUN_ram_000be9d0(*(undefined4 *)(param_1 + 0x524));
      iVar2 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x47c),uVar1);
      if ((iVar2 < 0) && (*(int *)(param_1 + 0x538) != *(int *)(param_1 + 0x534))) {
        if (*(int *)(param_1 + 0x538) == *(int *)(param_1 + 0x52c)) {
          uVar3 = FUN_ram_000be8c8(*(undefined4 *)(param_1 + 0x514));
          uVar3 = FUN_ram_000beec2((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0,0x408f4000);
          uStack_9 = FUN_ram_000beb38((int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
          iVar2 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x514),0x3e828f5c);
          if (iVar2 < 0) {
            uVar1 = FUN_ram_000bf59e(*(undefined4 *)(param_1 + 0x514),0x447a0000);
            iVar2 = FUN_ram_000bf890(uVar1,0x3f800000);
            if (iVar2 < 0) {
              uStack_9 = 5;
            }
            else {
              uVar1 = FUN_ram_000bf59e(*(undefined4 *)(param_1 + 0x514),0x447a0000);
              uStack_9 = FUN_ram_000bebee(uVar1);
            }
          }
          else {
            uStack_9 = 0xff;
          }
          FUN_ram_0006a736(0x35,&uStack_9,1);
          FUN_ram_000a828c(0x52,&uStack_9,1);
          FUN_ram_0002ed1a(0xf,8);
          log_printf("CRange:: distTimeAveragedRangeConsumption stored, value = %d",uStack_9);
        }
        *(undefined4 *)(param_1 + 0x538) = *(undefined4 *)(param_1 + 0x530);
        FUN_ram_0002ed1a(0xf,8);
        log_printf("CRange:: DistAvgConst = 2");
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x538) = *(undefined4 *)(param_1 + 0x52c);
      FUN_ram_0002ed1a(0xf,8);
      log_printf("CRange:: DistAvgConst = 1");
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008284c  add -0xc,sp
ram:0008284e  st.w lp,0x8[sp]
ram:00082852  st.w r29,0x4[sp]
ram:00082856  mov r6,r29
ram:00082858  ld.w 0x528[r29],r11
ram:0008285c  mov r11,r6
ram:0008285e  jarl 0x000be9d0,lp
ram:00082862  mov r10,r11
ram:00082864  ld.w 0x47c[r29],r12
ram:00082868  mov r11,r7
ram:0008286a  mov r12,r6
ram:0008286c  jarl 0x000bf890,lp
ram:00082870  mov r10,r11
ram:00082872  cmp r0,r11
ram:00082874  bge 0x00082894
ram:00082876  ld.w 0x534[r29],r16
ram:0008287a  st.w r16,0x538[r29]
ram:0008287e  mov 0xf,r6
ram:00082880  mov 0x8,r7
ram:00082882  jarl 0x0002ed1a,lp
ram:00082886  mov 0xd691c,r6
ram:0008288c  jarl 0x0002ed62,lp
ram:00082890  jr 0x000829f6
ram:00082894  LAB_ram_00082894: ld.w 0x524[r29],r11
ram:00082898  mov 0x7a120,r12
ram:0008289e  add r12,r11
ram:000828a0  mov r11,r6
ram:000828a2  jarl 0x000be9d0,lp
ram:000828a6  mov r10,r11
ram:000828a8  ld.w 0x47c[r29],r12
ram:000828ac  mov r11,r7
ram:000828ae  mov r12,r6
ram:000828b0  jarl 0x000bf890,lp
ram:000828b4  mov r10,r11
ram:000828b6  cmp r0,r11
ram:000828b8  ble 0x000828d8
ram:000828ba  ld.w 0x52c[r29],r15
ram:000828be  st.w r15,0x538[r29]
ram:000828c2  mov 0xf,r6
ram:000828c4  mov 0x8,r7
ram:000828c6  jarl 0x0002ed1a,lp
ram:000828ca  mov 0xd6938,r6
ram:000828d0  jarl 0x0002ed62,lp
ram:000828d4  jr 0x000829f6
ram:000828d8  LAB_ram_000828d8: ld.w 0x524[r29],r11
ram:000828dc  mov r11,r6
ram:000828de  jarl 0x000be9d0,lp
ram:000828e2  mov r10,r11
ram:000828e4  ld.w 0x47c[r29],r12
ram:000828e8  mov r11,r7
ram:000828ea  mov r12,r6
ram:000828ec  jarl 0x000bf890,lp
ram:000828f0  mov r10,r11
ram:000828f2  cmp r0,r11
ram:000828f4  blt 0x000828fa
ram:000828f6  jr 0x000829f6
ram:000828fa  LAB_ram_000828fa: ld.w 0x534[r29],r14
ram:000828fe  ld.w 0x538[r29],r13
ram:00082902  cmp r14,r13
ram:00082904  be 0x000829f6
ram:00082906  ld.w 0x52c[r29],r12
ram:0008290a  ld.w 0x538[r29],r11
ram:0008290e  cmp r12,r11
ram:00082910  bne 0x000829dc
ram:00082912  ld.w 0x514[r29],r6
ram:00082916  jarl 0x000be8c8,lp
ram:0008291a  mov r10,r14
ram:0008291c  mov r11,r15
ram:0008291e  mov 0x408f4000,r13
ram:00082924  mov 0x0,r12
ram:00082926  mov r12,r8
ram:00082928  mov r13,r9
ram:0008292a  mov r14,r6
ram:0008292c  mov r15,r7
ram:0008292e  jarl 0x000beec2,lp
ram:00082932  mov r10,r6
ram:00082934  mov r11,r7
ram:00082936  jarl 0x000beb38,lp
ram:0008293a  zxb r10
ram:0008293c  st.b r10,0x3[sp]
ram:00082940  mov 0x3e828f5c,r10
ram:00082946  ld.w 0x514[r29],r11
ram:0008294a  mov r10,r7
ram:0008294c  mov r11,r6
ram:0008294e  jarl 0x000bf890,lp
ram:00082952  cmp r0,r10
ram:00082954  blt 0x00082960
ram:00082956  movea 0xff,r0,r10
ram:0008295a  st.b r10,0x3[sp]
ram:0008295e  br 0x000829a8
ram:00082960  LAB_ram_00082960: ld.w 0x514[r29],r11
ram:00082964  movhi 0x447a,r0,r12
ram:00082968  mov r12,r7
ram:0008296a  mov r11,r6
ram:0008296c  jarl 0x000bf59e,lp
ram:00082970  mov r10,r11
ram:00082972  movhi 0x3f80,r0,r12
ram:00082976  mov r12,r7
ram:00082978  mov r11,r6
ram:0008297a  jarl 0x000bf890,lp
ram:0008297e  mov r10,r11
ram:00082980  cmp r0,r11
ram:00082982  bge 0x0008298c
ram:00082984  mov 0x5,r16
ram:00082986  st.b r16,0x3[sp]
ram:0008298a  br 0x000829a8
ram:0008298c  LAB_ram_0008298c: ld.w 0x514[r29],r11
ram:00082990  movhi 0x447a,r0,r12
ram:00082994  mov r12,r7
ram:00082996  mov r11,r6
ram:00082998  jarl 0x000bf59e,lp
ram:0008299c  mov r10,r6
ram:0008299e  jarl 0x000bebee,lp
ram:000829a2  zxb r10
ram:000829a4  st.b r10,0x3[sp]
ram:000829a8  LAB_ram_000829a8: movea 0x35,r0,r6
ram:000829ac  movea 0x3,sp,r7
ram:000829b0  mov 0x1,r8
ram:000829b2  jarl 0x0006a736,lp
ram:000829b6  movea 0x52,r0,r6
ram:000829ba  movea 0x3,sp,r7
ram:000829be  mov 0x1,r8
ram:000829c0  jarl 0x000a828c,lp
ram:000829c4  mov 0xf,r6
ram:000829c6  mov 0x8,r7
ram:000829c8  jarl 0x0002ed1a,lp
ram:000829cc  ld.bu 0x3[sp],r15
ram:000829d0  mov r15,r7
ram:000829d2  mov 0xd6970,r6
ram:000829d8  jarl 0x0002ed62,lp
ram:000829dc  LAB_ram_000829dc: ld.w 0x530[r29],r14
ram:000829e0  st.w r14,0x538[r29]
ram:000829e4  mov 0xf,r6
ram:000829e6  mov 0x8,r7
ram:000829e8  jarl 0x0002ed1a,lp
ram:000829ec  mov 0xd6954,r6
ram:000829f2  jarl 0x0002ed62,lp
ram:000829f6  LAB_ram_000829f6: ld.w 0x8[sp],lp
ram:000829fa  ld.w 0x4[sp],r29
ram:000829fe  add 0xc,sp
ram:00082a00  jmp [lp]
*/
