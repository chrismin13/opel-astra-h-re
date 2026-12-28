// FUN_ram_00075688 @ ram:00075688  (336 bytes)

void FUN_ram_00075688(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (param_3 != (undefined1 *)0x0) {
    iVar1 = FUN_ram_000710b6(param_1);
    if (param_2 == 0xc) {
      FUN_ram_0007bfa2(param_1 + 0x74,0xc,param_3);
      if ((*(int *)(param_1 + 0x30) == 1) || (iVar1 == 0)) {
        *param_3 = 0;
        param_3[1] = 0;
      }
    }
    else if (param_2 == 0xd) {
      if (*(int *)(param_1 + 8) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = 3;
      }
      uVar4 = *(uint *)(param_1 + 0x68);
      iVar2 = FUN_ram_00070ef2(param_1);
      if (((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
           (*(int *)(param_1 + 0x30) == 7)) ||
          ((*(int *)(param_1 + 0x30) == 0 || (iVar3 = FUN_ram_000710b6(param_1), iVar3 == 0)))) ||
         ((*(int *)(param_1 + 0x30) == 1 || (*(int *)(param_1 + 0x30) == 8)))) {
        uVar4 = 0;
      }
      else if ((iVar2 == 0) || (iVar2 == 1)) {
        uVar4 = uVar4 / 1000;
      }
      else {
        uVar4 = uVar4 / 0x649;
      }
      param_3[iVar1] = (char)uVar4;
      param_3[iVar1 + 1] = (char)(uVar4 >> 8);
      param_3[iVar1 + 2] = (char)(uVar4 >> 0x10);
    }
    else {
      FUN_ram_0002ed1a(0xf,2);
      log_printf("TD: Unknown DPID id!\n");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00075688  addi -0x18,sp,sp
ram:0007568c  st.w lp,0x14[sp]
ram:00075690  st.w r25,0x10[sp]
ram:00075694  st.w r26,0xc[sp]
ram:00075698  st.w r27,0x8[sp]
ram:0007569c  st.w r28,0x4[sp]
ram:000756a0  st.w r29,0x0[sp]
ram:000756a4  mov r6,r29
ram:000756a6  mov r7,r26
ram:000756a8  mov r8,r27
ram:000756aa  cmp r0,r27
ram:000756ac  bne 0x000756b2
ram:000756ae  jr 0x000757ba
ram:000756b2  LAB_ram_000756b2: mov r29,r6
ram:000756b4  jarl 0x000710b6,lp
ram:000756b8  mov r10,r28
ram:000756ba  mov r26,r10
ram:000756bc  cmp 0xc,r10
ram:000756be  be 0x000756c6
ram:000756c0  cmp 0xd,r10
ram:000756c2  be 0x000756ee
ram:000756c4  br 0x000757a8
ram:000756c6  LAB_ram_000756c6: movea 0x74,r29,r6
ram:000756ca  mov r27,r8
ram:000756cc  mov 0xc,r7
ram:000756ce  jarl 0x0007bfa2,lp
ram:000756d2  ld.w 0x30[r29],r17
ram:000756d6  cmp 0x1,r17
ram:000756d8  be 0x000756e0
ram:000756da  mov r28,r16
ram:000756dc  cmp r0,r16
ram:000756de  bne 0x000757ba
ram:000756e0  LAB_ram_000756e0: st.b r0,0x0[r27]
ram:000756e4  addi 0x1,r27,r15
ram:000756e8  st.b r0,0x0[r15]
ram:000756ec  br 0x000757ba
ram:000756ee  LAB_ram_000756ee: ld.w 0x8[r29],r14
ram:000756f2  cmp r0,r14
ram:000756f4  bne 0x000756fa
ram:000756f6  mov 0x0,r10
ram:000756f8  br 0x000756fc
ram:000756fa  LAB_ram_000756fa: mov 0x3,r10
ram:000756fc  LAB_ram_000756fc: mov r10,r26
ram:000756fe  ld.w 0x68[r29],r28
ram:00075702  mov r29,r6
ram:00075704  jarl 0x00070ef2,lp
ram:00075708  mov r10,r25
ram:0007570a  ld.w 0x30[r29],r13
ram:0007570e  cmp 0x4,r13
ram:00075710  be 0x00075744
ram:00075712  ld.w 0x30[r29],r12
ram:00075716  cmp 0x5,r12
ram:00075718  be 0x00075744
ram:0007571a  ld.w 0x30[r29],r11
ram:0007571e  cmp 0x7,r11
ram:00075720  be 0x00075744
ram:00075722  ld.w 0x30[r29],r10
ram:00075726  cmp r0,r10
ram:00075728  be 0x00075744
ram:0007572a  mov r29,r6
ram:0007572c  jarl 0x000710b6,lp
ram:00075730  cmp r0,r10
ram:00075732  be 0x00075744
ram:00075734  ld.w 0x30[r29],r17
ram:00075738  cmp 0x1,r17
ram:0007573a  be 0x00075744
ram:0007573c  ld.w 0x30[r29],r16
ram:00075740  cmp 0x8,r16
ram:00075742  bne 0x00075748
ram:00075744  LAB_ram_00075744: mov 0x0,r28
ram:00075746  br 0x00075762
ram:00075748  LAB_ram_00075748: cmp r0,r25
ram:0007574a  be 0x00075750
ram:0007574c  cmp 0x1,r25
ram:0007574e  bne 0x0007575a
ram:00075750  LAB_ram_00075750: movea 0x3e8,r0,r15
ram:00075754  divu r15,r28,r0
ram:00075758  br 0x00075762
ram:0007575a  LAB_ram_0007575a: movea 0x649,r0,r14
ram:0007575e  divu r14,r28,r0
ram:00075762  LAB_ram_00075762: mov r26,r13
ram:00075764  add r27,r13
ram:00075766  andi 0xff,r28,r12
ram:0007576a  mov r12,r11
ram:0007576c  zxb r11
ram:0007576e  st.b r11,0x0[r13]
ram:00075772  mov r26,r10
ram:00075774  addi 0x1,r10,r17
ram:00075778  mov r17,r16
ram:0007577a  add r27,r16
ram:0007577c  mov r28,r15
ram:0007577e  shr 0x8,r15
ram:00075780  andi 0xff,r15,r14
ram:00075784  mov r14,r13
ram:00075786  zxb r13
ram:00075788  st.b r13,0x0[r16]
ram:0007578c  mov r26,r12
ram:0007578e  addi 0x2,r12,r11
ram:00075792  mov r11,r10
ram:00075794  add r27,r10
ram:00075796  mov r28,r17
ram:00075798  shr 0x10,r17
ram:0007579a  andi 0xff,r17,r16
ram:0007579e  mov r16,r15
ram:000757a0  zxb r15
ram:000757a2  st.b r15,0x0[r10]
ram:000757a6  br 0x000757ba
ram:000757a8  LAB_ram_000757a8: mov 0xf,r6
ram:000757aa  mov 0x2,r7
ram:000757ac  jarl 0x0002ed1a,lp
ram:000757b0  mov 0xd3b14,r6
ram:000757b6  jarl 0x0002ed62,lp
ram:000757ba  LAB_ram_000757ba: ld.w 0x14[sp],lp
ram:000757be  ld.w 0x0[sp],r29
ram:000757c2  ld.w 0x4[sp],r28
ram:000757c6  ld.w 0x8[sp],r27
ram:000757ca  ld.w 0xc[sp],r26
ram:000757ce  ld.w 0x10[sp],r25
ram:000757d2  addi 0x18,sp,sp
ram:000757d6  jmp [lp]
*/
