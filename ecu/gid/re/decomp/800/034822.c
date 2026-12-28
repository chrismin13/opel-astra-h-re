// FUN_ram_00034822 @ ram:00034822  (490 bytes)

void FUN_ram_00034822(undefined4 param_1,undefined4 param_2,short *param_3,char *param_4,
                     char *param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar7 = FUN_ram_000be948(param_2);
  uVar7 = FUN_ram_000bf0b4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0x9999999a,0x40cd7319);
  uVar7 = FUN_ram_000bebf4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x4076d400);
  cVar1 = FUN_ram_000beb38((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  uVar7 = FUN_ram_000be948(param_2);
  uVar7 = FUN_ram_000bf0b4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0xcccccccd,0x40cd360c);
  uVar8 = FUN_ram_000be948(cVar1);
  uVar8 = FUN_ram_000beec2((int)((ulonglong)uVar8 >> 0x20),(int)uVar8,0,0x4076d400);
  uVar6 = FUN_ram_000beb38((int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
  uVar8 = FUN_ram_000be948(uVar6);
  uVar7 = FUN_ram_000bf0b4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,
                           (int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
  uVar7 = FUN_ram_000bebf4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0x27525461,0x403e99a0);
  cVar2 = FUN_ram_000beb38((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  uVar7 = FUN_ram_000be948(cVar1);
  uVar7 = FUN_ram_000beec2((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x4076d400);
  cVar3 = FUN_ram_000beb38((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  uVar7 = FUN_ram_000be948(cVar2);
  uVar7 = FUN_ram_000beec2((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0x27525461,0x403e99a0);
  cVar4 = FUN_ram_000beb38((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  if ((cVar2 == '\x0e') || (cVar2 == '\x0f')) {
    cVar5 = '\x01';
  }
  else {
    cVar5 = '\0';
  }
  *param_3 = (byte)(cVar1 + cVar5) + 0x76c;
  *param_4 = cVar2 + -1 + cVar5 * -0xc;
  *param_5 = (((char)param_2 + -0x6c) - cVar3) - cVar4;
  return;
}


/* ---- disassembly ----
ram:00034822  addi -0x24,sp,sp
ram:00034826  st.w lp,0x20[sp]
ram:0003482a  st.w r22,0x1c[sp]
ram:0003482e  st.w r23,0x18[sp]
ram:00034832  st.w r24,0x14[sp]
ram:00034836  st.w r25,0x10[sp]
ram:0003483a  st.w r26,0xc[sp]
ram:0003483e  st.w r27,0x8[sp]
ram:00034842  st.w r28,0x4[sp]
ram:00034846  st.w r29,0x0[sp]
ram:0003484a  mov r7,r27
ram:0003484c  mov r8,r26
ram:0003484e  mov r9,r25
ram:00034850  ld.w 0x24[sp],r24
ram:00034854  mov r27,r6
ram:00034856  jarl 0x000be948,lp
ram:0003485a  mov r10,r14
ram:0003485c  mov r11,r15
ram:0003485e  mov 0x40cd7319,r13
ram:00034864  mov 0x9999999a,r12
ram:0003486a  mov r12,r8
ram:0003486c  mov r13,r9
ram:0003486e  mov r14,r6
ram:00034870  mov r15,r7
ram:00034872  jarl 0x000bf0b4,lp
ram:00034876  mov r10,r14
ram:00034878  mov r11,r15
ram:0003487a  mov 0x4076d400,r13
ram:00034880  mov 0x0,r12
ram:00034882  mov r12,r8
ram:00034884  mov r13,r9
ram:00034886  mov r14,r6
ram:00034888  mov r15,r7
ram:0003488a  jarl 0x000bebf4,lp
ram:0003488e  mov r10,r12
ram:00034890  mov r11,r13
ram:00034892  mov r12,r6
ram:00034894  mov r13,r7
ram:00034896  jarl 0x000beb38,lp
ram:0003489a  mov r10,r12
ram:0003489c  zxb r12
ram:0003489e  mov r12,r29
ram:000348a0  mov r27,r6
ram:000348a2  jarl 0x000be948,lp
ram:000348a6  mov r10,r14
ram:000348a8  mov r11,r15
ram:000348aa  mov 0x40cd360c,r13
ram:000348b0  mov 0xcccccccd,r12
ram:000348b6  mov r12,r8
ram:000348b8  mov r13,r9
ram:000348ba  mov r14,r6
ram:000348bc  mov r15,r7
ram:000348be  jarl 0x000bf0b4,lp
ram:000348c2  mov r10,r22
ram:000348c4  mov r11,r23
ram:000348c6  mov r29,r6
ram:000348c8  jarl 0x000be948,lp
ram:000348cc  mov r10,r14
ram:000348ce  mov r11,r15
ram:000348d0  mov 0x4076d400,r13
ram:000348d6  mov 0x0,r12
ram:000348d8  mov r12,r8
ram:000348da  mov r13,r9
ram:000348dc  mov r14,r6
ram:000348de  mov r15,r7
ram:000348e0  jarl 0x000beec2,lp
ram:000348e4  mov r10,r12
ram:000348e6  mov r11,r13
ram:000348e8  mov r12,r6
ram:000348ea  mov r13,r7
ram:000348ec  jarl 0x000beb38,lp
ram:000348f0  mov r10,r12
ram:000348f2  mov r12,r6
ram:000348f4  jarl 0x000be948,lp
ram:000348f8  mov r10,r12
ram:000348fa  mov r11,r13
ram:000348fc  mov r12,r8
ram:000348fe  mov r13,r9
ram:00034900  mov r22,r6
ram:00034902  mov r23,r7
ram:00034904  jarl 0x000bf0b4,lp
ram:00034908  mov r10,r14
ram:0003490a  mov r11,r15
ram:0003490c  mov 0x403e99a0,r13
ram:00034912  mov 0x27525461,r12
ram:00034918  mov r12,r8
ram:0003491a  mov r13,r9
ram:0003491c  mov r14,r6
ram:0003491e  mov r15,r7
ram:00034920  jarl 0x000bebf4,lp
ram:00034924  mov r10,r12
ram:00034926  mov r11,r13
ram:00034928  mov r12,r6
ram:0003492a  mov r13,r7
ram:0003492c  jarl 0x000beb38,lp
ram:00034930  mov r10,r12
ram:00034932  zxb r12
ram:00034934  mov r12,r28
ram:00034936  addi -0x3a6c,r27,r27
ram:0003493a  mov r29,r6
ram:0003493c  jarl 0x000be948,lp
ram:00034940  mov r10,r14
ram:00034942  mov r11,r15
ram:00034944  mov 0x4076d400,r13
ram:0003494a  mov 0x0,r12
ram:0003494c  mov r12,r8
ram:0003494e  mov r13,r9
ram:00034950  mov r14,r6
ram:00034952  mov r15,r7
ram:00034954  jarl 0x000beec2,lp
ram:00034958  mov r10,r12
ram:0003495a  mov r11,r13
ram:0003495c  mov r12,r6
ram:0003495e  mov r13,r7
ram:00034960  jarl 0x000beb38,lp
ram:00034964  mov r10,r12
ram:00034966  sub r12,r27
ram:00034968  mov r28,r6
ram:0003496a  jarl 0x000be948,lp
ram:0003496e  mov r10,r14
ram:00034970  mov r11,r15
ram:00034972  mov 0x403e99a0,r13
ram:00034978  mov 0x27525461,r12
ram:0003497e  mov r12,r8
ram:00034980  mov r13,r9
ram:00034982  mov r14,r6
ram:00034984  mov r15,r7
ram:00034986  jarl 0x000beec2,lp
ram:0003498a  mov r10,r6
ram:0003498c  mov r11,r7
ram:0003498e  jarl 0x000beb38,lp
ram:00034992  zxh r10
ram:00034994  mov r10,r11
ram:00034996  mov r27,r10
ram:00034998  sub r11,r10
ram:0003499a  zxb r10
ram:0003499c  mov r10,r9
ram:0003499e  mov r28,r16
ram:000349a0  cmp 0xe,r16
ram:000349a2  be 0x000349aa
ram:000349a4  mov r28,r15
ram:000349a6  cmp 0xf,r15
ram:000349a8  bne 0x000349ae
ram:000349aa  LAB_ram_000349aa: mov 0x1,r10
ram:000349ac  br 0x000349b0
ram:000349ae  LAB_ram_000349ae: mov 0x0,r10
ram:000349b0  LAB_ram_000349b0: mov r10,r14
ram:000349b2  mov r14,r13
ram:000349b4  add r13,r29
ram:000349b6  zxb r29
ram:000349b8  mov r28,r12
ram:000349ba  addi -0x1,r12,r11
ram:000349be  mulhi 0xc,r10,r10
ram:000349c2  mov r11,r16
ram:000349c4  sub r10,r16
ram:000349c6  mov r16,r15
ram:000349c8  zxb r15
ram:000349ca  mov r15,r28
ram:000349cc  mov r29,r14
ram:000349ce  addi 0x76c,r14,r13
ram:000349d2  mov r13,r12
ram:000349d4  zxh r12
ram:000349d6  st.h r12,0x0[r26]
ram:000349da  st.b r28,0x0[r25]
ram:000349de  st.b r9,0x0[r24]
ram:000349e2  ld.w 0x20[sp],lp
ram:000349e6  ld.w 0x0[sp],r29
ram:000349ea  ld.w 0x4[sp],r28
ram:000349ee  ld.w 0x8[sp],r27
ram:000349f2  ld.w 0xc[sp],r26
ram:000349f6  ld.w 0x10[sp],r25
ram:000349fa  ld.w 0x14[sp],r24
ram:000349fe  ld.w 0x18[sp],r23
ram:00034a02  ld.w 0x1c[sp],r22
ram:00034a06  addi 0x24,sp,sp
ram:00034a0a  jmp [lp]
*/
