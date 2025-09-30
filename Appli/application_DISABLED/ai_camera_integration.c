/*
 * ai_camera_integration.c
 * AI Camera Integration for Phase 1 Testing
 */

#include <tk/tkernel.h>
#include <tm/tmonitor.h>
#include "stm32n6xx_hal.h"
#include "dcmipp_camera.h"

/* Real Camera AI Test - Phase 1 */
void Real_Camera_AI_Test(void)
{
    tm_printf((UB*)"\n════════════════════════════════════════\n");
    tm_printf((UB*)"  Real Camera + AI Integration Test\n");
    tm_printf((UB*)"  Phase 1: DCMIPP + IMX335 Basic Test\n");
    tm_printf((UB*)"════════════════════════════════════════\n");
    
    /* Call DCMIPP Phase 1 test */
    DCMIPP_Phase1_Test();
    
    tm_printf((UB*)"[AI INTEGRATION] Phase 1 complete\n");
    tm_printf((UB*)"- Next: Phase 2 ISP integration\n");
    tm_printf((UB*)"- Next: Phase 3 Neural-ART NPU\n\n");
}
